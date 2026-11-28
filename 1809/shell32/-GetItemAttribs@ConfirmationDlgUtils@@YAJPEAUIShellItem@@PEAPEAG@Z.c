/*
 * XREFs of ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18037C5F8
 * Callers:
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1803B6E48 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180067A70 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CreateInfoTipFromItem2 @ 0x18021A250 (CreateInfoTipFromItem2.c)
 */

__int64 __fastcall ConfirmationDlgUtils::GetItemAttribs(
        ConfirmationDlgUtils *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  struct IShellFolder *v10; // [rsp+40h] [rbp-10h] BYREF

  a2->lpVtbl = 0LL;
  ppv = 0LL;
  v10 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                                   (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v10,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = CreateInfoTipFromItem2(
                                     v10,
                                     (const ITEMIDLIST *)pv,
                                     (__int64)&PKEY_PropList_FileOperationPrompt,
                                     0LL,
                                     &GUID_00021500_0000_0000_c000_000000000046,
                                     &ppv);
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  if ( ParentAndChildIDListFromItem >= 0
    || (v6 = (*(__int64 (__fastcall **)(ConfirmationDlgUtils *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)this + 24LL))(
               this,
               0LL,
               &BHID_SFUIObject,
               &GUID_00021500_0000_0000_c000_000000000046,
               &ppv),
        v6 >= 0) )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IShellItem *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, a2);
    if ( v6 >= 0 && !a2->lpVtbl )
      v6 = -2147467259;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v6;
}
