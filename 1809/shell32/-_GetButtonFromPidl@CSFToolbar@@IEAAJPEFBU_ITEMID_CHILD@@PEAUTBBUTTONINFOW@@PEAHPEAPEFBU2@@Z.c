/*
 * XREFs of ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180513ED8
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180507984 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180511970 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180514FB0 (-_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180515140 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x1805151D0 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x180515310 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18051EBA0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x18051FDF8 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180522910 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180522F9C (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180524860 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x1805145B0 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

__int64 __fastcall CSFToolbar::_GetButtonFromPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        struct TBBUTTONINFOW *a3,
        int *a4,
        const struct _ITEMID_CHILD **a5)
{
  _DWORD *v9; // rax
  int v10; // ebx
  __int64 v11; // rbp
  __int64 v12; // rdx
  const struct _ITEMID_CHILD **v13; // r13
  int v14; // eax
  int v16; // eax
  signed int v17; // eax

  if ( a5 )
    *a5 = 0LL;
  v9 = (_DWORD *)*((_QWORD *)this + 35);
  if ( !v9 )
    return 2147500037LL;
  v10 = *v9 - 1;
  v11 = v10;
  if ( v10 < 0 )
    return 2147500037LL;
  while ( 1 )
  {
    v12 = v11;
    v13 = *(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * v11);
    if ( a2 == *v13 )
      break;
    if ( a2 && *v13 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *))(**((_QWORD **)this + 27) + 56LL))(
              *((_QWORD *)this + 27),
              0LL,
              a2);
      v12 = v11;
    }
    else
    {
      v14 = -2147467259;
    }
    if ( !v14 )
      break;
    --v10;
    --v11;
    if ( v12 <= 0 )
      return 2147500037LL;
  }
  if ( a4 )
    *a4 = v10;
  if ( a3 )
  {
    v16 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 416LL))(this, (unsigned int)v10);
    v17 = CSFToolbar::_IndexToID(this, v16);
    if ( v17 == -1 || (a3->cbSize = 48, (unsigned int)SendMessageW(*((HWND *)this + 30), 0x43Fu, v17, (LPARAM)a3) == -1) )
      memset_0(a3, 0, sizeof(struct TBBUTTONINFOW));
  }
  if ( a5 )
    *a5 = *v13;
  return 0LL;
}
