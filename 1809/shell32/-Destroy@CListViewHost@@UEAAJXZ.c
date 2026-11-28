/*
 * XREFs of ?Destroy@CListViewHost@@UEAAJXZ @ 0x180097CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x180097CA4 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     RemoveWindowSubclass @ 0x180097E78 (RemoveWindowSubclass.c)
 *     ?Release@CImageServicesSink@@UEAAKXZ @ 0x180098120 (-Release@CImageServicesSink@@UEAAKXZ.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18009856C (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800989B8 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18009AD18 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800A02AC (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::Destroy(CListViewHost *this)
{
  int v1; // eax
  struct _DSA *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rcx
  HWND v7; // rcx
  HWND v8; // rax
  HWND v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  CImageServicesSink *v12; // rcx

  v1 = *((_DWORD *)this + 192);
  if ( (v1 & 0x100) == 0 )
  {
    *((_DWORD *)this + 192) = v1 | 0x100;
    CListViewHost::_UnregisterViewSettings((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseImageServices((CListViewHost *)((char *)this - 72));
    v3 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v3 )
    {
      g_pfn_DSA_DestroyCallback(v3, CListViewHost::s_ClearGroupItemEntry, 0LL);
      *((_QWORD *)this + 13) = 0LL;
    }
    v4 = *((_QWORD *)this + 97);
    IUnknown_Set((IUnknown **)(v4 + 32), 0LL);
    *(_DWORD *)(v4 + 40) = -1;
    v5 = *((_QWORD *)this + 97);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    CSelectionManager::ClearSelection(*((CSelectionManager **)this + 97));
    v6 = *((_QWORD *)this + 126);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, const GUID *, int))(*(_QWORD *)v6 + 72LL))(
        v6,
        *((_QWORD *)this + 94),
        4294967292LL,
        0LL,
        &PROPID_ACC_NAME,
        1);
      SafeRelease<IShellItemArray>((__int64 *)this + 126);
    }
    v7 = (HWND)*((_QWORD *)this + 94);
    if ( v7 )
    {
      v8 = (HWND)SendMessageW(v7, 0x101Fu, 0LL, 0LL);
      if ( v8 )
        RemoveWindowSubclass(v8, CListViewHost::s_HeaderSubclassWndProc, 0LL);
      RemoveWindowSubclass(*((HWND *)this + 94), CListViewHost::s_ListViewSubclassWndProc, 0LL);
    }
    v9 = (HWND)*((_QWORD *)this + 93);
    if ( v9 )
      RemoveWindowSubclass(v9, (SUBCLASSPROC)CListViewHost::s_ViewSubclassWndProc, 0LL);
    v10 = *((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v11 = *((_QWORD *)this + 127);
    if ( v11 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      IUnknown_Set((IUnknown **)(v11 + 32), 0LL);
      v12 = (CImageServicesSink *)*((_QWORD *)this + 127);
      *((_QWORD *)this + 127) = 0LL;
      if ( v12 )
        CImageServicesSink::Release(v12);
    }
  }
  return 0LL;
}
