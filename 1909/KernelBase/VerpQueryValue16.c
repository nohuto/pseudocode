/*
 * XREFs of VerpQueryValue16 @ 0x1800B69BC
 * Callers:
 *     VerpQueryValue @ 0x18003AF00 (VerpQueryValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     IsDBCSLeadByte @ 0x180050270 (IsDBCSLeadByte.c)
 *     VerpCheckBlock16 @ 0x1800B6940 (VerpCheckBlock16.c)
 */

__int64 __fastcall VerpQueryValue16(const char *a1, const WCHAR *a2, _QWORD *a3, int *a4, int a5)
{
  __int64 v5; // rsi
  PCHAR Buffer; // rbx
  BOOL v8; // r13d
  NTSTATUS v9; // eax
  DWORD v10; // ecx
  const char *v11; // rdi
  int v12; // ebx
  const char *v14; // r14
  int v15; // r15d
  CHAR v16; // al
  CHAR *v17; // rdx
  CHAR v18; // cl
  int v19; // r12d
  int v20; // r15d
  int v21; // ebx
  __int64 v22; // r14
  CHAR *v23; // r8
  USHORT v24; // ax
  __int64 v25; // rdx
  __int64 v26; // r8
  const CHAR *lpString1; // [rsp+30h] [rbp-30h]
  _STRING AnsiString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  v5 = -1LL;
  Buffer = (PCHAR)a2;
  v8 = 0;
  if ( a5 )
  {
    if ( *a2 && CompareStringW(0x7Fu, 0, a2, -1, L"\\", -1) != 2 )
      v8 = CompareStringW(0x7Fu, 1u, (PCNZWCH)Buffer, -1, L"\\VarFileInfo\\Translation", -1) != 2;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)Buffer);
    v9 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v9 < 0 )
    {
      v10 = v9;
LABEL_13:
      SetLastError_0(v10);
      return 0LL;
    }
    Buffer = AnsiString.Buffer;
  }
  v11 = a1;
  if ( (unsigned __int16)(*(_WORD *)a1 - 6) > 0x7FFAu )
  {
    v12 = 13;
LABEL_10:
    if ( a5 )
      RtlFreeAnsiString(&AnsiString);
    v10 = v12;
    goto LABEL_13;
  }
LABEL_15:
  while ( *Buffer == 92 )
    ++Buffer;
  v14 = VerpCheckBlock16(v11, *(unsigned __int16 *)v11);
  if ( !v14 )
  {
LABEL_46:
    v12 = 1813;
    goto LABEL_10;
  }
  if ( *Buffer )
  {
    v15 = (int)Buffer;
    lpString1 = Buffer;
    do
    {
      if ( *Buffer == 92 )
        break;
      if ( NlsMbCodePageTag && IsDBCSLeadByte(*Buffer) )
        ++Buffer;
      v16 = *Buffer;
      v17 = Buffer;
      v18 = *Buffer;
      if ( *Buffer )
        v18 = Buffer[1];
      ++Buffer;
      if ( !v16 )
        Buffer = v17;
    }
    while ( v18 );
    v19 = (_DWORD)Buffer - v15;
    v20 = (_DWORD)v11 + *(unsigned __int16 *)v11;
    while ( VerpCheckBlock16(v14, v20 - (int)v14) )
    {
      if ( CompareStringA(0x7Fu, 1u, lpString1, v19, v14 + 4, -1) == 2 )
      {
        v11 = v14;
        goto LABEL_15;
      }
      v14 += (*(unsigned __int16 *)v14 + 3LL) & 0xFFFFFFFCLL;
    }
    goto LABEL_46;
  }
  v21 = *((unsigned __int16 *)v11 + 1);
  do
    ++v5;
  while ( v11[v5 + 4] );
  v22 = (__int64)&v11[(((_DWORD)v5 + 4) & 0xFFFFFFFC) + 4];
  *a3 = v22;
  if ( !v21 )
    v22 = (__int64)&v11[v5 + 4];
  if ( a5 )
  {
    RtlFreeAnsiString(&AnsiString);
    if ( v8 )
    {
      v23 = (CHAR *)(v22 - 2);
      v24 = v21;
      if ( v21 )
        v23 = (CHAR *)v22;
      else
        v24 = 1;
      v25 = *(unsigned __int16 *)a1;
      AnsiString.MaximumLength = v24;
      AnsiString.Length = v24 - 1;
      AnsiString.Buffer = v23;
      v26 = (unsigned int)((_DWORD)v23 - (_DWORD)a1);
      DestinationString.MaximumLength = 2 * (v25 - v26);
      DestinationString.Buffer = (PWCH)&a1[2 * v26 + ((v25 + 3) & 0xFFFFFFFCLL)];
      RtlAnsiStringToUnicodeString(&DestinationString, &AnsiString, 0);
      v21 = (DestinationString.Length >> 1) + 1;
      *a3 = DestinationString.Buffer;
    }
  }
  if ( a4 )
    *a4 = v21;
  SetLastError_0(0);
  return 1LL;
}
