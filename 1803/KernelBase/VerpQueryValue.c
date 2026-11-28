/*
 * XREFs of VerpQueryValue @ 0x180010E30
 * Callers:
 *     VerQueryValueW @ 0x18006A260 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x180071CA0 (VerQueryValueA.c)
 * Callees:
 *     VerpCheckBlock32 @ 0x180010430 (VerpCheckBlock32.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x1800A1984 (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  unsigned __int16 *v5; // rdi
  PWCH Buffer; // rbx
  unsigned __int16 v8; // ax
  int v9; // r12d
  unsigned __int16 *v10; // rbp
  __int64 v11; // r14
  char *v12; // rsi
  WCHAR v13; // cx
  PWCH v14; // r13
  int v15; // r15d
  unsigned int v16; // r8d
  unsigned __int16 v17; // ax
  unsigned int v18; // r10d
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  _WORD *v21; // rax
  int v22; // r9d
  int v23; // edx
  int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rcx
  __int64 LocHashNode; // rax
  __int64 SortNode; // rax
  __int64 v29; // rsi
  WCHAR *v31; // rbx
  PCHAR *v32; // r13
  int v34; // ebx
  DWORD v35; // ecx
  NTSTATUS v36; // eax
  unsigned int v37; // ecx
  __int64 v38; // rdx
  int v39; // r9d
  unsigned int v40; // ecx
  int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // ebx
  unsigned int v44; // ebx
  int Length; // esi
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-88h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-78h] BYREF
  __int64 v48; // [rsp+70h] [rbp-68h]
  WCHAR **v49; // [rsp+78h] [rbp-60h]
  unsigned __int16 *v50; // [rsp+80h] [rbp-58h]
  _DWORD *v51; // [rsp+88h] [rbp-50h]

  LODWORD(v5) = 0;
  v51 = a4;
  v49 = a3;
  Buffer = (PWCH)a2;
  v50 = a1;
  if ( a4 )
    *a4 = 0;
  v8 = a1[2];
  if ( v8 == 21334 )
    return VerpQueryValue16(a1);
  if ( v8 )
    return 0LL;
  v9 = a5;
  if ( a5 )
    goto LABEL_6;
  RtlInitAnsiString(&DestinationString, a2);
  v36 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v36 < 0 )
  {
    SetLastError_0(v36);
    return 0LL;
  }
  Buffer = UnicodeString.Buffer;
LABEL_6:
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v34 = 13;
    goto LABEL_51;
  }
  v10 = a1;
  v11 = -1LL;
LABEL_8:
  while ( *Buffer == 92 )
    ++Buffer;
  v12 = VerpCheckBlock32(v10, *v10);
  if ( !v12 )
  {
LABEL_50:
    v9 = a5;
    v34 = 1813;
LABEL_51:
    if ( !v9 )
      RtlFreeUnicodeString(&UnicodeString);
    v35 = v34;
    goto LABEL_54;
  }
  v13 = *Buffer;
  if ( *Buffer )
  {
    v14 = Buffer;
    do
    {
      if ( v13 == 92 )
        break;
      v13 = Buffer[1];
      ++Buffer;
    }
    while ( v13 );
    v15 = (_DWORD)v10 + *v10;
    while ( 1 )
    {
      v16 = v15 - (_DWORD)v12;
      if ( v15 - (int)v12 < 8 )
        goto LABEL_50;
      v17 = *(_WORD *)v12;
      if ( *(_WORD *)v12 < 8u )
        goto LABEL_50;
      v18 = v17;
      if ( v17 > v16 )
        goto LABEL_50;
      v19 = ((unsigned __int64)v17 - 6) >> 1;
      if ( v12 == (char *)-6LL || v19 > 0x7FFFFFFF )
      {
        v22 = -2147024809;
      }
      else
      {
        v20 = ((unsigned __int64)v17 - 6) >> 1;
        v21 = v12 + 6;
        v22 = (int)v5;
        if ( !v19 )
          goto LABEL_76;
        while ( *v21 )
        {
          ++v21;
          if ( !--v20 )
            goto LABEL_76;
        }
        if ( v20 )
        {
          v23 = v19 - v20;
        }
        else
        {
LABEL_76:
          v22 = -2147024809;
          v23 = (int)v5;
        }
        if ( v22 >= 0 )
        {
          v24 = 2 * v23;
          goto LABEL_29;
        }
      }
      v24 = (int)v5;
LABEL_29:
      if ( v22 < 0 )
        goto LABEL_50;
      v25 = *((unsigned __int16 *)v12 + 1) + ((v24 + 11) & 0xFFFFFFFC);
      if ( v25 > v18 )
        goto LABEL_50;
      v26 = (v25 + 3) & 0xFFFFFFFC;
      if ( (unsigned int)v26 >= v16 )
        v26 = v16;
      if ( !&v12[v26] )
        goto LABEL_50;
      LocHashNode = gpInvLocHashN;
      if ( (gpInvLocHashN
         || (LocHashNode = GetLocHashNode(127LL, 0)) != 0
         || (unsigned int)IsTransientLcid(127LL) && (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) != 0)
        && (v5 = *(unsigned __int16 **)(LocHashNode + 24)) != 0LL )
      {
        v48 = 0LL;
        DefaultSortVersion();
        SortNode = GetSortNode(v5);
        if ( SortNode )
        {
          LODWORD(v5) = 0;
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, char *, int, _QWORD, __int64))(SortNode + 240))(
                 SortNode,
                 134217729LL,
                 v14,
                 (unsigned int)(Buffer - v14),
                 v12 + 6,
                 -1,
                 0LL,
                 v48) == 2 )
          {
            v10 = (unsigned __int16 *)v12;
            goto LABEL_8;
          }
        }
        else
        {
          SetLastError_0(0x57u);
          LODWORD(v5) = 0;
        }
      }
      else
      {
        SetLastError_0(0x57u);
      }
      v12 += (*(unsigned __int16 *)v12 + 3) & 0xFFFFFFFC;
    }
  }
  v29 = v10[1];
  while ( v10[v11++ + 4] != 0 )
    ;
  v31 = (unsigned __int16 *)((char *)v10 + ((2 * (_DWORD)v11 + 11) & 0xFFFFFFFC));
  if ( !(_WORD)v29 || (unsigned int)v29 < 2 && v10[2] )
    v31 = &v10[v11 + 3];
  v32 = (PCHAR *)v49;
  *v49 = v31;
  if ( a5 )
    goto LABEL_45;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v10[2] || !(_DWORD)v29 )
    goto LABEL_45;
  v37 = *v50 + 3;
  v38 = v37 & 0xFFFFFFFC;
  if ( *(_DWORD *)((char *)v50 + v38) == 1479689542 )
  {
    v40 = v37 & 0xFFFFFFFC;
    v39 = 1;
  }
  else
  {
    v39 = 0;
    v40 = (v37 >> 1) & 0x7FFFFFFE;
  }
  v41 = 2 * v29;
  if ( 2 * v29 >= (unsigned __int64)(*v10 - ((2 * (_DWORD)v11 + 11) & 0xFFFFFFFC)) )
    v41 = *v10 - ((2 * v11 + 11) & 0xFFFFFFFC);
  v42 = v41 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v42;
  if ( v42 )
    UnicodeString.Length = v42 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v31;
  v43 = (_DWORD)v31 - (_DWORD)v50;
  if ( v39 )
    v44 = v43 + 4;
  else
    v44 = v43 >> 1;
  DestinationString.Buffer = (char *)v50 + v38 + v44;
  if ( v40 - v44 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v40 - v44;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v35 = 13;
LABEL_54:
    SetLastError_0(v35);
    return 0LL;
  }
  Length = DestinationString.Length;
  *v32 = DestinationString.Buffer;
  LODWORD(v29) = Length + 1;
LABEL_45:
  if ( v51 )
    *v51 = v29;
  SetLastError_0(0);
  return 1LL;
}
