/*
 * XREFs of sub_1804B8B0C @ 0x1804B8B0C
 * Callers:
 *     sub_1804B8F64 @ 0x1804B8F64 (sub_1804B8F64.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_18000A7A8 @ 0x18000A7A8 (sub_18000A7A8.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008AA28 @ 0x18008AA28 (sub_18008AA28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E7558 @ 0x1801E7558 (sub_1801E7558.c)
 *     sub_1801E7954 @ 0x1801E7954 (sub_1801E7954.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B8B0C(
        IUnknown *punkSite,
        struct IUnknownVtbl *a2,
        IUnknown *a3,
        __int64 a4,
        int a5,
        const wchar_t *a6)
{
  int v9; // ebx
  __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // edi
  int v13; // eax
  int v14; // r9d
  __int64 *v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v16 = 0LL;
  sub_18001D3AC((__int64 *)&v16);
  v9 = sub_18008AA28(HIDWORD(punkSite[7].lpVtbl), (__int64)&stru_1805F6608, &v16);
  if ( a5 )
    sub_1801E7954((IUnknown *)punkSite[1].lpVtbl, a5, v10, (__int64)v16);
  if ( v9 < 0 )
  {
    v11 = 291;
LABEL_11:
    v14 = v9;
    goto LABEL_12;
  }
  v12 = sub_18000A7A8();
  if ( v12 == 1 )
  {
    v12 = 9;
    v17 = 1;
    sub_180005070(v16, word_1806D54CC, &v17, 4u);
  }
  v13 = sub_1801E7558((__int64)a2, a3, (__int64)v16, a6);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = v13;
    v11 = 302;
LABEL_12:
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\unicpp\\sendto.cpp", v14);
    goto LABEL_15;
  }
  punkSite[9].lpVtbl = a2;
  IUnknown_SetSite(a3, punkSite);
  v9 = SHSimulateDrop(a3, v16, v12, 0LL, 0LL);
  IUnknown_SetSite(a3, 0LL);
  if ( v9 < 0 )
  {
    v11 = 308;
    goto LABEL_11;
  }
  if ( v9 == 1 )
    ShellMessageBoxWrapW(hInstance, a2, 30314LL, 30309LL, 48);
LABEL_15:
  sub_18001D3AC((__int64 *)&v16);
  return (unsigned int)v9;
}
