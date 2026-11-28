/*
 * XREFs of ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041D55C
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18001B4F4 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z @ 0x18041D730 (-_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStatusBarPropertyStore::_GetSelectionSize(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2)
{
  int IsPropertyCommonToAllItems; // ebx
  bool v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF

  a2->fmtid = 0LL;
  *(_QWORD *)&a2->pid = 0LL;
  IsPropertyCommonToAllItems = -2147467259;
  if ( *((_QWORD *)this + 6) )
  {
    IsPropertyCommonToAllItems = CStatusBarPropertyStore::_IsPropertyCommonToAllItems(this, a2, &v6);
    if ( IsPropertyCommonToAllItems >= 0 )
    {
      if ( !v6 )
        IsPropertyCommonToAllItems = -2147467259;
      if ( IsPropertyCommonToAllItems >= 0 )
      {
        v7 = 0LL;
        IsPropertyCommonToAllItems = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 6) + 32LL))(
                                       *((_QWORD *)this + 6),
                                       96LL,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &v7);
        if ( IsPropertyCommonToAllItems >= 0 )
          IsPropertyCommonToAllItems = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, const struct _tagpropertykey *))(*(_QWORD *)v7 + 40LL))(
                                         v7,
                                         &PKEY_Size,
                                         a2);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
      }
    }
  }
  return (unsigned int)IsPropertyCommonToAllItems;
}
