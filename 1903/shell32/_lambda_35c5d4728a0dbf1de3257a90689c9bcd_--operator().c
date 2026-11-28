/*
 * XREFs of _lambda_35c5d4728a0dbf1de3257a90689c9bcd_::operator() @ 0x1803BEB14
 * Callers:
 *     _lambda_60d4db52c1936ed556621e53e26f950e_::operator() @ 0x1803BECBC (_lambda_60d4db52c1936ed556621e53e26f950e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_35c5d4728a0dbf1de3257a90689c9bcd_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h]
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)**a1 + 56LL))(**a1, &v13);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  if ( v13 == 1 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IUnknown **))(*(_QWORD *)**a1 + 64LL))(**a1, 0LL, &punk);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v5);
LABEL_13:
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
      return v3;
    }
    pv = 0LL;
    ppidl = 0LL;
    v10 = 1;
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v10 )
    {
      v6 = pv;
      pv = ppidl;
      if ( v6 )
        CoTaskMemFree(v6);
    }
    if ( (v3 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)v3);
      v7 = pv;
      pv = 0LL;
      if ( v7 )
        CoTaskMemFree(v7);
      goto LABEL_13;
    }
    *(_BYTE *)a1[1] = ILIsEqual((LPCITEMIDLIST)pv, &c_idlDesktop);
    v8 = pv;
    pv = 0LL;
    if ( v8 )
      CoTaskMemFree(v8);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
  }
  return 0LL;
}
