/*
 * XREFs of _lambda_5a16b0dbe4b157ea06e82f70241049ce_::operator() @ 0x180070E58
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_5a16b0dbe4b157ea06e82f70241049ce__&_long_::Run @ 0x180070E30 (wil--details--functor_wrapper_other__lambda_5a16b0dbe4b157ea06e82f70241049ce__-_long_--Run.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180070FD4 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180071188 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_5a16b0dbe4b157ea06e82f70241049ce_::operator()(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT ItemNamespaceCLSID; // ebx
  void *v4; // rcx
  HRESULT v5; // eax
  __int64 *v6; // rcx
  __int64 v7; // rax
  ITEMIDLIST *v8; // rcx
  ITEMIDLIST *v10; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-40h] BYREF
  char v14; // [rsp+40h] [rbp-30h]
  _QWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF
  GUID v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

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
    v4 = **(void ***)&v13.Data1;
    **(_QWORD **)&v13.Data1 = *(_QWORD *)v13.Data4;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( ItemNamespaceCLSID >= 0 )
  {
    **(_BYTE **)(a1 + 8) = IsUnderControlPanel((const struct _ITEMIDLIST_ABSOLUTE *)pidl);
    if ( **(_BYTE **)(a1 + 8) )
    {
LABEL_15:
      v8 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v8 )
        CoTaskMemFree(v8);
      return 0LL;
    }
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    ItemNamespaceCLSID = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (unsigned int)"shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v5,
        (int)pidl);
    }
    else
    {
      v15[0] = 0x41DA17BCF8C2AB3BLL;
      v15[1] = 0x882DBF7D9D335897uLL;
      v16 = CLSID_ResultsFolder;
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, &v13);
      if ( ItemNamespaceCLSID >= 0 )
      {
        v6 = v15;
        while ( 1 )
        {
          v7 = *(_QWORD *)&v13.Data1 - *v6;
          if ( *(_QWORD *)&v13.Data1 == *v6 )
            v7 = *(_QWORD *)v13.Data4 - v6[1];
          if ( !v7 )
            break;
          v6 += 2;
          if ( v6 == &v17 )
            goto LABEL_14;
        }
        **(_BYTE **)(a1 + 8) = 1;
LABEL_14:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
        goto LABEL_15;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  }
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)ItemNamespaceCLSID;
}
