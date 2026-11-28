/*
 * XREFs of _lambda_35c5d4728a0dbf1de3257a90689c9bcd_::operator() @ 0x1803C00D8
 * Callers:
 *     _lambda_60d4db52c1936ed556621e53e26f950e_::operator() @ 0x1803C0280 (_lambda_60d4db52c1936ed556621e53e26f950e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_35c5d4728a0dbf1de3257a90689c9bcd_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  LPITEMIDLIST v6; // rdi
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-38h] BYREF
  char v8; // [rsp+30h] [rbp-30h]
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h]
  int v11; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)**a1 + 56LL))(**a1, &v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  if ( v11 == 1 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IUnknown **))(*(_QWORD *)**a1 + 64LL))(**a1, 0LL, &punk);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        139LL,
        (__int64)"shell\\shell32\\syncrootverbs.cpp",
        (const char *)(unsigned int)v5);
LABEL_15:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      return v3;
    }
    pv = 0LL;
    ppidl = 0LL;
    v8 = 1;
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v8 )
    {
      v6 = ppidl;
      if ( ppidl != pv )
      {
        if ( pv )
          CoTaskMemFree(pv);
        pv = v6;
      }
    }
    if ( (v3 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 142LL, (__int64)"shell\\shell32\\syncrootverbs.cpp", (const char *)v3);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_15;
    }
    *(_BYTE *)a1[1] = ILIsEqual((LPCITEMIDLIST)pv, &c_idlDesktop);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  return 0LL;
}
