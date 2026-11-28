/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800C90CC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18040F130 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005533C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800C91E8 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800C9220 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180409090 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18040BEA0 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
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
  unsigned int v12; // eax
  unsigned int v13; // r11d
  __int64 v14; // r10
  CSelectionManager *v15; // rcx
  __int64 v16; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-58h] BYREF
  struct IListControlHost *v18; // [rsp+28h] [rbp-50h] BYREF

  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v15 = (CSelectionManager *)*((_QWORD *)this + 106);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v15, (struct IItem *)punk);
      else
        CSelectionManager::DeselectItem(v15, (struct IItem *)punk);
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
        v16 = *((_QWORD *)this + 106);
        IUnknown_Set((IUnknown **)(v16 + 32), 0LL);
        *(_DWORD *)(v16 + 40) = -1;
      }
    }
    v18 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v18) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v18 + 232LL))(v18);
      v11 = *(_QWORD *)v18;
      CListViewHost::_ItemStateToItemFlags(this, a4);
      v12 = CListViewHost::_ItemStateToItemFlags(this, a3);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 56))(v14, v12, v13);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
}
