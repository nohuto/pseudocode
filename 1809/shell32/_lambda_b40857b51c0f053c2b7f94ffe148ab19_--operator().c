/*
 * XREFs of _lambda_b40857b51c0f053c2b7f94ffe148ab19_::operator() @ 0x1800952EC
 * Callers:
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180095298 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B0B48 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b40857b51c0f053c2b7f94ffe148ab19_::operator()(__int64 a1)
{
  const struct _ITEMIDLIST_RELATIVE **v2; // rax
  char v3; // r14
  int v4; // ebx
  struct _ITEMID_CHILD *v5; // rsi
  HRESULT v6; // eax
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  struct _ITEMID_CHILD *v12; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+30h] [rbp-30h]
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pidl = 0LL;
  v12 = 0LL;
  v2 = *(const struct _ITEMIDLIST_RELATIVE ***)a1;
  v3 = 1;
  v13 = 1;
  v4 = SHILCloneFirst(*v2, &v12);
  if ( v13 )
  {
    v5 = v12;
    if ( v12 != (struct _ITEMID_CHILD *)pidl )
    {
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
      pidl = (LPCITEMIDLIST)v5;
    }
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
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
        30LL,
        (__int64)"shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &PKEY_NamespaceCLSID,
             &v16);
      v4 = -2147023728;
      v8 = v7;
      if ( v7 != -2147023728 )
      {
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            33LL,
            (__int64)"shell\\inc\\darkmodeutil.h",
            (const char *)(unsigned int)v7);
          v4 = v8;
        }
        else
        {
          v9 = v16 - *(_QWORD *)&CLSID_ControlPanel.Data1;
          if ( v16 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
            v9 = v17 - *(_QWORD *)CLSID_ControlPanel.Data4;
          if ( v9 )
          {
            v10 = v16 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
            if ( v16 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
              v10 = v17 - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
            if ( v10 )
              v3 = 0;
          }
          v4 = 0;
          **(_BYTE **)(a1 + 8) = v3;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  }
  if ( pidl )
    CoTaskMemFree((LPVOID)pidl);
  return (unsigned int)v4;
}
