/*
 * XREFs of sub_18044C670 @ 0x18044C670
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18044BDD0 @ 0x18044BDD0 (sub_18044BDD0.c)
 *     sub_18044C1C0 @ 0x18044C1C0 (sub_18044C1C0.c)
 *     sub_18044D018 @ 0x18044D018 (sub_18044D018.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044C670(__int64 a1, char a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  void *v10; // rcx
  int v11; // edi
  int v12; // ebx
  int v13; // eax
  void *v14; // rcx
  void *v15; // rcx
  int v17; // edx
  void *v18; // [rsp+28h] [rbp-28h] BYREF
  char v19; // [rsp+30h] [rbp-20h]
  void **v20; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v6 = a4;
  if ( a3 <= 0 || (unsigned int)(a3 - 1) >= 6 )
  {
    v12 = -2147024809;
    v17 = 497;
  }
  else
  {
    v8 = a1 - 8;
    v9 = a3 - 1LL;
    if ( a6 )
    {
      pv = 0LL;
      v19 = 1;
      if ( !a4 )
        v6 = *((_QWORD *)&unk_1805D9350 + 2 * v9 + 1);
      v18 = 0LL;
      v20 = &v18;
      v11 = sub_18044C1C0(v8, *((_DWORD *)&unk_1805D9350 + 4 * v9), v6, &v20);
      if ( v19 )
      {
        v10 = pv;
        pv = v18;
        if ( v10 )
          CoTaskMemFree(v10);
      }
      v12 = -2147023741;
      if ( v11 == -2147023741 )
        goto LABEL_14;
      if ( v11 < 0 )
      {
        sub_18006CA9C(
          (int)retaddr,
          486,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
          v11);
        v12 = v11;
        goto LABEL_14;
      }
      LOBYTE(v10) = (a2 & 0x20) != 0;
      v13 = sub_18044D018(v10, pv, a5, a6);
      v12 = v13;
      if ( v13 < 0 )
      {
        sub_18006CA9C(
          (int)retaddr,
          487,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
          v13);
LABEL_14:
        v14 = pv;
        pv = 0LL;
        if ( v14 )
          CoTaskMemFree(v14);
        return (unsigned int)v12;
      }
      v15 = pv;
      pv = 0LL;
      if ( v15 )
        CoTaskMemFree(v15);
      return 0LL;
    }
    if ( !a4 )
      v6 = *((_QWORD *)&unk_1805D9350 + 2 * v9 + 1);
    v12 = sub_18044BDD0(v8, *((_DWORD *)&unk_1805D9350 + 4 * v9), v6);
    if ( v12 >= 0 )
      return 0LL;
    v17 = 491;
  }
  sub_18006CA9C(
    (int)retaddr,
    v17,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
    v12);
  return (unsigned int)v12;
}
