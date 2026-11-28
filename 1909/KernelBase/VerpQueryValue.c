/*
 * XREFs of VerpQueryValue @ 0x18003AF00
 * Callers:
 *     VerQueryValueW @ 0x180078070 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x180081B20 (VerQueryValueA.c)
 * Callees:
 *     VerpCheckBlock32 @ 0x180038D28 (VerpCheckBlock32.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E9C0 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x1800427D8 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007B084 (IsTransientLcid.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x1800B69BC (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, WCHAR **a3, _DWORD *a4, int a5)
{
  const wchar_t *v5; // rdi
  PWCH Buffer; // rbx
  unsigned __int16 *v8; // rbp
  unsigned __int16 v9; // ax
  int v10; // r12d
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
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rcx
  char *v28; // rcx
  __int64 LocHashNode; // rax
  __int64 SortNode; // rax
  __int64 v31; // rsi
  WCHAR *v33; // rbx
  PCHAR *v34; // r13
  int v36; // ebx
  DWORD v37; // ecx
  NTSTATUS v38; // eax
  unsigned int v39; // ecx
  __int64 v40; // rdx
  int v41; // r9d
  unsigned int v42; // ecx
  int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  int Length; // esi
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-88h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-78h] BYREF
  __int64 v50; // [rsp+70h] [rbp-68h]
  WCHAR **v51; // [rsp+78h] [rbp-60h]
  unsigned __int16 *v52; // [rsp+80h] [rbp-58h]
  _DWORD *v53; // [rsp+88h] [rbp-50h]

  LODWORD(v5) = 0;
  v53 = a4;
  v51 = a3;
  Buffer = (PWCH)a2;
  v52 = a1;
  v8 = a1;
  if ( a4 )
    *a4 = 0;
  v9 = a1[2];
  if ( v9 == 21334 )
    return VerpQueryValue16(a1);
  if ( v9 )
    return 0LL;
  v10 = a5;
  if ( a5 )
    goto LABEL_6;
  RtlInitAnsiString(&DestinationString, a2);
  v38 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v38 < 0 )
  {
    SetLastError_0(v38);
    return 0LL;
  }
  Buffer = UnicodeString.Buffer;
LABEL_6:
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v36 = 13;
    goto LABEL_51;
  }
  v11 = -1LL;
LABEL_8:
  while ( *Buffer == 92 )
    ++Buffer;
  v12 = VerpCheckBlock32(v8, *v8);
  if ( !v12 )
  {
LABEL_50:
    v10 = a5;
    v36 = 1813;
LABEL_51:
    if ( !v10 )
      RtlFreeUnicodeString(&UnicodeString);
    v37 = v36;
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
    v15 = (_DWORD)v8 + *v8;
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
      v25 = 4294967292LL;
      v26 = *((unsigned __int16 *)v12 + 1) + ((v24 + 11) & 0xFFFFFFFC);
      if ( v26 > v18 )
        goto LABEL_50;
      v27 = (v26 + 3) & 0xFFFFFFFC;
      if ( (unsigned int)v27 >= v16 )
        v27 = v16;
      v28 = &v12[v27];
      if ( !v28 )
        goto LABEL_50;
      LocHashNode = gpInvLocHashN;
      if ( (gpInvLocHashN
         || (LocHashNode = GetLocHashNode(127LL, 0LL)) != 0
         || (unsigned int)IsTransientLcid(127LL) && (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) != 0)
        && (v5 = *(const wchar_t **)(LocHashNode + 24)) != 0LL
        && (v50 = 0LL, DefaultSortVersion(v28, v25), SortNode = GetSortNode(v5), LODWORD(v5) = 0, SortNode) )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, char *, int, _QWORD, __int64))(SortNode + 240))(
               SortNode,
               134217729LL,
               v14,
               (unsigned int)(Buffer - v14),
               v12 + 6,
               -1,
               0LL,
               v50) == 2 )
        {
          v8 = (unsigned __int16 *)v12;
          goto LABEL_8;
        }
      }
      else
      {
        SetLastError_0(0x57u);
      }
      v12 += (*(unsigned __int16 *)v12 + 3LL) & 0xFFFFFFFCLL;
    }
  }
  v31 = v8[1];
  while ( v8[v11++ + 4] != 0 )
    ;
  v33 = (unsigned __int16 *)((char *)v8 + ((2 * (_DWORD)v11 + 11) & 0xFFFFFFFC));
  if ( !(_WORD)v31 || (unsigned int)v31 < 2 && v8[2] )
    v33 = &v8[v11 + 3];
  v34 = (PCHAR *)v51;
  *v51 = v33;
  if ( a5 )
    goto LABEL_45;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v31 )
    goto LABEL_45;
  v39 = *v52 + 3;
  v40 = v39 & 0xFFFFFFFC;
  if ( *(_DWORD *)((char *)v52 + v40) == 1479689542 )
  {
    v42 = v39 & 0xFFFFFFFC;
    v41 = 1;
  }
  else
  {
    v41 = 0;
    v42 = (v39 >> 1) & 0x7FFFFFFE;
  }
  v43 = 2 * v31;
  if ( 2 * v31 >= (unsigned __int64)(*v8 - ((2 * (_DWORD)v11 + 11) & 0xFFFFFFFC)) )
    v43 = *v8 - ((2 * v11 + 11) & 0xFFFFFFFC);
  v44 = v43 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v44;
  if ( v44 )
    UnicodeString.Length = v44 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v33;
  v45 = (_DWORD)v33 - (_DWORD)v52;
  if ( v41 )
    v46 = v45 + 4;
  else
    v46 = v45 >> 1;
  DestinationString.Buffer = (char *)v52 + v40 + v46;
  if ( v42 - v46 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v42 - v46;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v37 = 13;
LABEL_54:
    SetLastError_0(v37);
    return 0LL;
  }
  Length = DestinationString.Length;
  *v34 = DestinationString.Buffer;
  LODWORD(v31) = Length + 1;
LABEL_45:
  if ( v53 )
    *v53 = v31;
  SetLastError_0(0);
  return 1LL;
}
