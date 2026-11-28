/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800B793C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x180430D34 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18007D814 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800B7A54 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800B7A8C (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18042AD10 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18042D900 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v7; // rsi
  int FocusedGroup; // ebx
  void (__fastcall *v9)(__int64, _QWORD, _QWORD); // rbx
  unsigned int v10; // eax
  unsigned int v11; // r11d
  __int64 v12; // r10
  CSelectionManager *v13; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-48h] BYREF
  struct IListControlHost *v15; // [rsp+28h] [rbp-40h] BYREF

  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v13 = (CSelectionManager *)*((_QWORD *)this + 108);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v13, (struct IItem *)punk);
      else
        CSelectionManager::DeselectItem(v13, (struct IItem *)punk);
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v7 = *((_QWORD *)this + 108);
      if ( (a4 & 1) != 0 )
      {
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        IUnknown_Set((IUnknown **)(v7 + 32), punk);
        *(_DWORD *)(v7 + 40) = FocusedGroup;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v7 + 32), 0LL);
        *(_DWORD *)(v7 + 40) = -1;
      }
    }
    v15 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v15) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v15 + 232LL))(v15);
      v9 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 56LL);
      CListViewHost::_ItemStateToItemFlags(this, a4);
      v10 = CListViewHost::_ItemStateToItemFlags(this, a3);
      v9(v12, v10, v11);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
}
