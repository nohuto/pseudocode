/*
 * XREFs of VerpQueryValue @ 0x180035810
 * Callers:
 *     VerQueryValueW @ 0x180078BA0 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x18007E8C0 (VerQueryValueA.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     VerpCheckBlock32 @ 0x180033A38 (VerpCheckBlock32.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     VerpQueryValue16 @ 0x1800B8634 (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, _QWORD *a3, _DWORD *a4, int a5)
{
  unsigned __int16 *v5; // rdi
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
  unsigned int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 SortNode; // rax
  __int64 v29; // rsi
  WCHAR *v31; // rbx
  int v33; // ebx
  DWORD v34; // ecx
  NTSTATUS v35; // eax
  unsigned int v36; // ecx
  __int64 v37; // rdx
  int v38; // r9d
  unsigned int v39; // ecx
  int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // ebx
  unsigned int v43; // ebx
  int Length; // esi
  __int64 v45; // [rsp+50h] [rbp-68h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+68h] [rbp-50h] BYREF

  LODWORD(v5) = 0;
  Buffer = (PWCH)a2;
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
  v35 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v35 < 0 )
  {
    SetLastError_0(v35);
    return 0LL;
  }
  Buffer = UnicodeString.Buffer;
LABEL_6:
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v33 = 13;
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
    v33 = 1813;
LABEL_51:
    if ( !v10 )
      RtlFreeUnicodeString(&UnicodeString);
    v34 = v33;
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
      v25 = *((unsigned __int16 *)v12 + 1) + ((v24 + 11) & 0xFFFFFFFC);
      if ( v25 > v18 )
        goto LABEL_50;
      v26 = (v25 + 3) & 0xFFFFFFFC;
      if ( (unsigned int)v26 >= v16 )
        v26 = v16;
      if ( !&v12[v26] )
        goto LABEL_50;
      LODWORD(v45) = 127;
      v27 = NlsValidateLocale(&v45, 0LL);
      if ( v27
        && (v5 = *(unsigned __int16 **)(v27 + 24)) != 0LL
        && (v45 = 0LL, DefaultSortVersion(), SortNode = GetSortNode(v5), LODWORD(v5) = 0, SortNode) )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, PWCH, _QWORD, char *, int, _QWORD, __int64))(SortNode + 240))(
               SortNode,
               134217729LL,
               v14,
               (unsigned int)(Buffer - v14),
               v12 + 6,
               -1,
               0LL,
               v45) == 2 )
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
  v29 = v8[1];
  while ( v8[v11++ + 4] != 0 )
    ;
  v31 = (unsigned __int16 *)((char *)v8 + ((2 * (_DWORD)v11 + 11) & 0xFFFFFFFC));
  if ( !(_WORD)v29 || v8[2] && (unsigned int)v29 < 2 )
    v31 = &v8[v11 + 3];
  *a3 = v31;
  if ( a5 )
    goto LABEL_45;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v29 )
    goto LABEL_45;
  v36 = *a1 + 3;
  v37 = v36 & 0xFFFFFFFC;
  if ( *(_DWORD *)((char *)a1 + v37) == 1479689542 )
  {
    v39 = v36 & 0xFFFFFFFC;
    v38 = 1;
  }
  else
  {
    v38 = 0;
    v39 = (v36 >> 1) & 0x7FFFFFFE;
  }
  v40 = 2 * v29;
  if ( 2 * v29 >= (unsigned __int64)(*v8 - ((2 * (_DWORD)v11 + 11) & 0xFFFFFFFC)) )
    v40 = *v8 - ((2 * v11 + 11) & 0xFFFFFFFC);
  v41 = v40 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v41;
  if ( v41 )
    UnicodeString.Length = v41 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v31;
  v42 = (_DWORD)v31 - (_DWORD)a1;
  if ( v38 )
    v43 = v42 + 4;
  else
    v43 = v42 >> 1;
  DestinationString.Buffer = (char *)a1 + v37 + v43;
  if ( v39 - v43 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v39 - v43;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v34 = 13;
LABEL_54:
    SetLastError_0(v34);
    return 0LL;
  }
  Length = DestinationString.Length;
  *a3 = DestinationString.Buffer;
  LODWORD(v29) = Length + 1;
LABEL_45:
  if ( a4 )
    *a4 = v29;
  SetLastError_0(0);
  return 1LL;
}
