/*
 * XREFs of VerpQueryValue16 @ 0x1800A1984
 * Callers:
 *     VerpQueryValue @ 0x180010E30 (VerpQueryValue.c)
 * Callees:
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     VerpCheckBlock16 @ 0x1800A190C (VerpCheckBlock16.c)
 */

__int64 __fastcall VerpQueryValue16(const char *a1, const WCHAR *a2, _QWORD *a3, int *a4, int a5)
{
  __int64 v5; // r14
  const WCHAR *Buffer; // rbx
  BOOL v8; // r13d
  NTSTATUS v9; // eax
  DWORD v10; // ecx
  const char *v11; // rsi
  int v12; // ebx
  const char *v14; // rdi
  const WCHAR *v15; // r15
  BYTE v16; // cl
  int v17; // r15d
  int v18; // ebx
  CHAR *v19; // rdi
  CHAR *v20; // r15
  __int64 v21; // r15
  int v22; // edx
  int v23; // ebx
  const CHAR *lpString1; // [rsp+30h] [rbp-30h]
  _STRING AnsiString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  v5 = -1LL;
  Buffer = a2;
  v8 = 0;
  if ( a5 )
  {
    if ( *a2 && CompareStringW(0x7Fu, 0, a2, -1, L"\\", -1) != 2 )
      v8 = CompareStringW(0x7Fu, 1u, Buffer, -1, L"\\VarFileInfo\\Translation", -1) != 2;
    RtlInitUnicodeString(&DestinationString, Buffer);
    v9 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v9 < 0 )
    {
      v10 = v9;
LABEL_13:
      SetLastError_0(v10);
      return 0LL;
    }
    Buffer = (const WCHAR *)AnsiString.Buffer;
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
  while ( *(_BYTE *)Buffer == 92 )
    Buffer = (const WCHAR *)((char *)Buffer + 1);
  v14 = VerpCheckBlock16(v11, *(unsigned __int16 *)v11);
  if ( !v14 )
  {
LABEL_44:
    v12 = 1813;
    goto LABEL_10;
  }
  if ( *(_BYTE *)Buffer )
  {
    lpString1 = (const CHAR *)Buffer;
    do
    {
      if ( *(_BYTE *)Buffer == 92 )
        break;
      v15 = Buffer;
      if ( NlsMbCodePageTag && IsDBCSLeadByte(*(_BYTE *)Buffer) )
        v15 = (const WCHAR *)((char *)Buffer + 1);
      Buffer = (const WCHAR *)((char *)v15 + 1);
      v16 = *(_BYTE *)v15;
      if ( *(_BYTE *)v15 )
        v16 = *(_BYTE *)Buffer;
      else
        Buffer = v15;
    }
    while ( v16 );
    v17 = (_DWORD)v11 + *(unsigned __int16 *)v11;
    while ( VerpCheckBlock16(v14, v17 - (int)v14) )
    {
      if ( CompareStringA(0x7Fu, 1u, lpString1, (_DWORD)Buffer - (_DWORD)lpString1, v14 + 4, -1) == 2 )
      {
        v11 = v14;
        goto LABEL_15;
      }
      v14 += (*(unsigned __int16 *)v14 + 3) & 0xFFFFFFFC;
    }
    goto LABEL_44;
  }
  v18 = *((unsigned __int16 *)v11 + 1);
  do
    ++v5;
  while ( v11[v5 + 4] );
  v19 = (CHAR *)&v11[(((_DWORD)v5 + 4) & 0xFFFFFFFC) + 4];
  *a3 = v19;
  v20 = v19;
  if ( !v18 )
  {
    v19 = (CHAR *)&v11[v5 + 4];
    v20 = v19;
  }
  if ( a5 )
  {
    RtlFreeAnsiString(&AnsiString);
    if ( v8 )
    {
      if ( !v18 )
      {
        v19 = v20 - 2;
        LOWORD(v18) = 1;
        LODWORD(v20) = (_DWORD)v20 - 2;
      }
      v21 = (unsigned int)((_DWORD)v20 - (_DWORD)a1);
      AnsiString.MaximumLength = v18;
      AnsiString.Buffer = v19;
      AnsiString.Length = v18 - 1;
      v22 = *(unsigned __int16 *)a1;
      DestinationString.MaximumLength = 2 * (v22 - v21);
      DestinationString.Buffer = (PWCH)&a1[2 * v21 + ((v22 + 3) & 0xFFFFFFFC)];
      RtlAnsiStringToUnicodeString(&DestinationString, &AnsiString, 0);
      v23 = DestinationString.Length >> 1;
      *a3 = DestinationString.Buffer;
      v18 = v23 + 1;
    }
  }
  if ( a4 )
    *a4 = v18;
  SetLastError_0(0);
  return 1LL;
}
