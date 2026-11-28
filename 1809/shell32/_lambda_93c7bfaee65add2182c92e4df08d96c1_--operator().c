/*
 * XREFs of _lambda_93c7bfaee65add2182c92e4df08d96c1_::operator() @ 0x180095118
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_93c7bfaee65add2182c92e4df08d96c1__&___ptr64_long_::Run @ 0x1800950F0 (wil--details--functor_wrapper_other__lambda_93c7bfaee65add2182c92e4df08d96c1__-___ptr64_long_--R.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180094FD8 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180095298 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_93c7bfaee65add2182c92e4df08d96c1_::operator()(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT ItemNamespaceCLSID; // ebx
  _QWORD *v4; // r14
  __int64 v5; // rsi
  void *v6; // rcx
  HRESULT v7; // eax
  __int64 *v8; // rcx
  __int64 v9; // rax
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-40h] BYREF
  char v14; // [rsp+40h] [rbp-30h]
  _QWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF
  GUID v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = **(IUnknown ***)a1;
  if ( !v2 )
    return 0LL;
  pidl = 0LL;
  *(_QWORD *)v13.Data4 = 0LL;
  *(_QWORD *)&v13.Data1 = &pidl;
  v14 = 1;
  ItemNamespaceCLSID = SHGetIDListFromObject(v2, (LPITEMIDLIST *)v13.Data4);
  if ( v14 )
  {
    v4 = *(_QWORD **)&v13.Data1;
    v5 = *(_QWORD *)v13.Data4;
    v6 = **(void ***)&v13.Data1;
    if ( *(_QWORD *)v13.Data4 != **(_QWORD **)&v13.Data1 )
    {
      if ( v6 )
        CoTaskMemFree(v6);
      *v4 = v5;
    }
  }
  if ( ItemNamespaceCLSID >= 0 )
  {
    **(_BYTE **)(a1 + 8) = IsUnderControlPanel((const struct _ITEMIDLIST_ABSOLUTE *)pidl);
    if ( **(_BYTE **)(a1 + 8) )
    {
LABEL_17:
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
      return 0LL;
    }
    ppv = 0LL;
    v7 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    ItemNamespaceCLSID = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        56LL,
        (__int64)"shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v7);
    }
    else
    {
      v15[0] = 0x41DA17BCF8C2AB3BLL;
      v15[1] = 0x882DBF7D9D335897uLL;
      v16 = CLSID_ResultsFolder;
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, &v13);
      if ( ItemNamespaceCLSID >= 0 )
      {
        v8 = v15;
        while ( 1 )
        {
          v9 = *(_QWORD *)&v13.Data1 - *v8;
          if ( *(_QWORD *)&v13.Data1 == *v8 )
            v9 = *(_QWORD *)v13.Data4 - v8[1];
          if ( !v9 )
            break;
          v8 += 2;
          if ( v8 == &v17 )
            goto LABEL_16;
        }
        **(_BYTE **)(a1 + 8) = 1;
LABEL_16:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
        goto LABEL_17;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  if ( pidl )
    CoTaskMemFree((LPVOID)pidl);
  return (unsigned int)ItemNamespaceCLSID;
}
