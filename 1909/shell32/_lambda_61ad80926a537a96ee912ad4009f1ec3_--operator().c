/*
 * XREFs of _lambda_61ad80926a537a96ee912ad4009f1ec3_::operator() @ 0x1800B8D88
 * Callers:
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B8D34 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180038350 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_61ad80926a537a96ee912ad4009f1ec3_::operator()(__int64 a1)
{
  const ITEMIDLIST **v2; // rax
  char v3; // si
  int v4; // ebx
  ITEMIDLIST *v5; // rcx
  HRESULT v6; // eax
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  ITEMIDLIST *v11; // rcx
  struct _ITEMID_CHILD *v13; // [rsp+28h] [rbp-38h] BYREF
  char v14; // [rsp+30h] [rbp-30h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h]
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pidl = 0LL;
  v13 = 0LL;
  v2 = *(const ITEMIDLIST ***)a1;
  v3 = 1;
  v14 = 1;
  v4 = SHILCloneFirst(*v2, &v13);
  if ( v14 )
  {
    v5 = (ITEMIDLIST *)pidl;
    pidl = (LPCITEMIDLIST)v13;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v4);
  }
  else
  {
    ppv = 0LL;
    v6 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24,
        (__int64)"shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &PKEY_NamespaceCLSID,
             &v17);
      v8 = v7;
      if ( v7 < 0 )
      {
        v4 = -2147023728;
        if ( v7 != -2147023728 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27,
            (__int64)"shell\\inc\\darkmodeutil.h",
            (const char *)(unsigned int)v7);
          v4 = v8;
        }
      }
      else
      {
        v9 = v17 - *(_QWORD *)&CLSID_ControlPanel.Data1;
        if ( v17 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
          v9 = v18 - *(_QWORD *)CLSID_ControlPanel.Data4;
        if ( v9 )
        {
          v10 = v17 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
          if ( v17 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
            v10 = v18 - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
          if ( v10 )
            v3 = 0;
        }
        v4 = 0;
        **(_BYTE **)(a1 + 8) = v3;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  }
  v11 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v4;
}
