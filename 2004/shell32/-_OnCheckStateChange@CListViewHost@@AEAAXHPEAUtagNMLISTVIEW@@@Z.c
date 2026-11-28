/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180430C48
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18007D814 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x18042D988 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18042EBC0 (-_CheckStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  int v5; // ebx
  int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD); // r9
  struct IListControlHost *v11; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v12; // [rsp+28h] [rbp-30h] BYREF

  v12 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, a2, &v12) >= 0 )
  {
    v5 = (unsigned __int8)HIBYTE(LOWORD(a3->uNewState)) >> 4;
    v6 = (unsigned __int8)HIBYTE(LOWORD(a3->uOldState)) >> 4;
    if ( ((_DWORD)this[125] & 0x8000000) == 0 )
      CSelectionManager::SetCheckState(this[108], v12, v5);
    v11 = 0LL;
    if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v11) >= 0 )
    {
      CListViewHost::_CheckStateToItemFlags((__int64)v11, v5);
      v8 = CListViewHost::_CheckStateToItemFlags(v7, v6);
      v10(v9, v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
}
