/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18008020C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18008046C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1803A4350 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007F87C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x180080318 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x180080438 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080DBC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18039B958 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18039F908 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  IUnknown *v7; // rsi
  int FocusedGroup; // eax
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // r11d
  __int64 v15; // r10
  CSelectionManager *v16; // rcx
  __int64 v17; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-58h] BYREF
  struct IListControlHost *v19; // [rsp+28h] [rbp-50h] BYREF

  punk = 0LL;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v16 = (CSelectionManager *)*((_QWORD *)this + 106);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v16, (struct IItem *)punk);
      else
        CSelectionManager::DeselectItem(v16, (struct IItem *)punk);
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v7 = punk;
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        v9 = *((_QWORD *)this + 106);
        v10 = FocusedGroup;
        IUnknown_Set((IUnknown **)(v9 + 32), v7);
        *(_DWORD *)(v9 + 40) = v10;
      }
      else
      {
        v17 = *((_QWORD *)this + 106);
        IUnknown_Set((IUnknown **)(v17 + 32), 0LL);
        *(_DWORD *)(v17 + 40) = -1;
      }
    }
    v19 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v19) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v19 + 232LL))(v19);
      v11 = *(_QWORD *)v19;
      CListViewHost::_ItemStateToItemFlags(this, a4);
      v13 = CListViewHost::_ItemStateToItemFlags(v12, a3);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 56))(v15, v13, v14);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&punk);
}
