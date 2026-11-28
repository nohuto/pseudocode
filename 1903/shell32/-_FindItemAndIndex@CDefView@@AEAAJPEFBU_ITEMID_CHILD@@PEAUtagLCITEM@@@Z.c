/*
 * XREFs of ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801D65BC
 * Callers:
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1801C94C0 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x1801CC370 (-RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801CDAD0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801D7AD4 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::_FindItemAndIndex(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagLCITEM *a3)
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
                                                                                           + 280LL))(
                       *((_QWORD *)this + 152),
                       v7,
                       a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  }
  return (unsigned int)ItemFromPidl;
}
