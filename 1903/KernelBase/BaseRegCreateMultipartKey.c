/*
 * XREFs of BaseRegCreateMultipartKey @ 0x18002CC18
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18002EFE0 (LocalBaseRegCreateKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18002FA60 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008C2BC (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseRegCreateMultipartKey(
        void *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7,
        int *a8,
        int a9,
        __int64 a10)
{
  wchar_t *v10; // rsi
  void *v12; // r14
  const wchar_t *v13; // rcx
  unsigned int i; // r13d
  wchar_t *v15; // rax
  int v16; // r15d
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int16 v19; // ax
  void *v20; // r12
  __int64 v21; // r14
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  int *v25; // rdi
  int v26; // ebx
  int v27; // eax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // [rsp+28h] [rbp-69h]
  int v32; // [rsp+30h] [rbp-61h]
  __int64 v33; // [rsp+38h] [rbp-59h]
  void *v34; // [rsp+48h] [rbp-49h] BYREF
  _WORD v35[4]; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *v36; // [rsp+58h] [rbp-39h]
  int v37; // [rsp+60h] [rbp-31h] BYREF
  void *v38; // [rsp+68h] [rbp-29h]
  _WORD *v39; // [rsp+70h] [rbp-21h]
  int v40; // [rsp+78h] [rbp-19h]
  __int64 v41; // [rsp+80h] [rbp-11h]
  __int64 v42; // [rsp+88h] [rbp-9h]
  int v43; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v44; // [rsp+E8h] [rbp+57h]
  int v45; // [rsp+F0h] [rbp+5Fh]

  v45 = a4;
  v44 = a3;
  v10 = *(wchar_t **)(a2 + 8);
  v43 = 2;
  v12 = 0LL;
  v34 = 0LL;
  v13 = v10;
  for ( i = 1; ; ++i )
  {
    v15 = wcschr(v13, 0x5Cu);
    if ( !v15 )
      break;
    v13 = v15 + 1;
  }
  v16 = 0;
  if ( !i )
  {
LABEL_26:
    *a7 = a1;
    return 0LL;
  }
  while ( 1 )
  {
    if ( *v10 == 92 && v16 != i - 1 )
    {
      ++v10;
      goto LABEL_25;
    }
    v17 = i - 1;
    v36 = v10;
    if ( v16 != i - 1 )
    {
      v18 = wcschr(v10, 0x5Cu) - v10;
LABEL_8:
      v19 = 2 * v18;
      v35[0] = v19;
      goto LABEL_9;
    }
    v29 = -1LL;
    do
      ++v29;
    while ( v10[v29] );
    if ( (unsigned __int64)(2 * v29) < 0xFFFF )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( v10[v18] );
      goto LABEL_8;
    }
    v19 = -1;
    v35[0] = -1;
LABEL_9:
    v35[1] = v19;
    v20 = v12;
    v40 = a9;
    v39 = v35;
    v38 = a1;
    v37 = 48;
    v41 = a6 ? *(_QWORD *)(a6 + 8) : 0LL;
    v21 = a10;
    v22 = a5;
    v42 = 0LL;
    if ( a10 )
    {
      if ( v16 != v17 )
      {
        v22 = a5 & 0x300;
        LODWORD(v22) = v22 | 0x2000000;
      }
      v33 = a10;
    }
    else
    {
      if ( v16 != v17 )
      {
        v22 = a5 & 0x300;
        LODWORD(v22) = v22 | 0x2000000;
      }
      v33 = 0LL;
    }
    v32 = v45;
    HIDWORD(v31) = HIDWORD(v44);
    v23 = Wow64NtCreateKey(&v34, v22, &v37);
    v25 = a8;
    v26 = v23;
    v27 = v43;
    if ( v26 >= 0 && a8 )
      *a8 = v43;
    if ( (g_RegKrnGlobalState & 1) != 0 )
    {
      v24 = 3221225506LL;
      if ( v26 == -1073741790 )
      {
        v30 = a5 & 0x1000300;
        LODWORD(v30) = v30 | 0x2000000;
        if ( v21 )
          v33 = v21;
        else
          v33 = 0LL;
        v32 = v45;
        HIDWORD(v31) = HIDWORD(v44);
        v26 = Wow64NtCreateKey(&v34, v30, &v37);
        if ( v26 < 0 )
          v26 = -1073741790;
        v27 = v43;
        if ( v25 )
          *v25 = v43;
      }
    }
    v12 = v34;
    if ( v26 >= 0 && v27 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v24) )
    {
      LODWORD(v31) = v45;
      TermsrvCreateRegEntry(v12, &v37, 0LL, v44, v31, v32, v33, &v43);
    }
    a1 = v12;
    if ( v20 )
      NtClose(v20);
    if ( v26 < 0 )
      return (unsigned int)v26;
    v10 = wcschr(v10, 0x5Cu) + 1;
LABEL_25:
    if ( ++v16 >= i )
      goto LABEL_26;
  }
}
