/*
 * XREFs of ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801F81C0
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081600 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1801028A0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1801E7AC0 (-GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 *     ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1801E89A0 (-GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1801F0530 (-SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801F9840 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_FindItem(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagLCITEM *a3)
{
  int ItemFromPidl; // ebx
  struct IItem *v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  ItemFromPidl = -2147467259;
  if ( *((_QWORD *)this + 152) )
  {
    v7 = 0LL;
    ItemFromPidl = CDefView::_GetItemFromPidl(this, a2, &v7);
    if ( ItemFromPidl >= 0 )
      ItemFromPidl = (*(__int64 (__fastcall **)(_QWORD, struct IItem *, struct tagLCITEM *))(**((_QWORD **)this + 152)
                                                                                           + 272LL))(
                       *((_QWORD *)this + 152),
                       v7,
                       a3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  }
  return (unsigned int)ItemFromPidl;
}
