/*
 * XREFs of sub_1804732FC @ 0x1804732FC
 * Callers:
 *     sub_1804741FC @ 0x1804741FC (sub_1804741FC.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804732FC(wchar_t *Str, _QWORD *a2, _QWORD *a3)
{
  wchar_t *v6; // rdi
  wchar_t *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  __int64 v15; // r14
  int v16; // eax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rbx
  _WORD *v19; // rdi
  unsigned int v20; // ebx
  __int64 v21; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-38h]
  __int64 v23; // [rsp+30h] [rbp-30h]
  void *v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-20h]
  __int64 v26; // [rsp+48h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = wcschr(Str, 0x21u);
  v7 = wcschr(Str, 0x3Au);
  if ( !v6 || !v7 || v6 > v7 )
  {
    v20 = -2147024809;
    sub_18006CA9C((int)retaddr, 40, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", -2147024809);
    return v20;
  }
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v8 = sub_180064BA0((__int64)&v21, (__int64)Str, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C((int)retaddr, 45, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", v8);
    sub_1800B14A0((__int64)&v21);
    return v9;
  }
  sub_1800BBEB0(&v21);
  sub_1800BBEB0(&v21);
  v13 = v22;
  if ( v11 >= v22 )
  {
    v20 = -2147467259;
    sub_18006CA9C((int)retaddr, 46, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", -2147467259);
    sub_1800B14A0((__int64)&v21);
    return v20;
  }
  v14 = v22 - v11;
  if ( v12 < v22 - v11 )
    v14 = v12;
  v15 = v21;
  if ( v14 )
  {
    v13 = v22 - v14;
    memmove((void *)(v21 + 2 * v11), (const void *)(v21 + 2 * (v11 + v14)), 2 * (v22 - v14 - v11));
    v22 = v13;
  }
  *(_WORD *)(v15 + 2 * v13) = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v16 = sub_180064BA0((__int64)&v24, (__int64)Str, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v16;
  if ( v16 < 0 )
  {
    sub_18006CA9C((int)retaddr, 49, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", v16);
    sub_1800B14A0((__int64)&v24);
    sub_1800B14A0((__int64)&v21);
    return v9;
  }
  sub_1800BBEB0(&v24);
  v18 = v25;
  if ( !v25 )
  {
    v20 = -2147467259;
    sub_18006CA9C((int)retaddr, 50, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", -2147467259);
    sub_1800B14A0((__int64)&v24);
    sub_1800B14A0((__int64)&v21);
    return v20;
  }
  if ( v17 >= v25 )
    v17 = v25;
  v19 = v24;
  if ( v17 )
  {
    v18 = v25 - v17;
    memmove(v24, (char *)v24 + 2 * v17, 2 * (v25 - v17));
  }
  v19[v18] = 0;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  *a2 = v15;
  v24 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  *a3 = v19;
  sub_1800B14A0((__int64)&v24);
  sub_1800B14A0((__int64)&v21);
  return 0LL;
}
