/*
 * XREFs of ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800DC32C
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800D9E70 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800DBBC4 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800DC294 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18030DDA0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180333410 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsImmersivePicker(IUnknown *punk)
{
  BOOL v2; // ebx
  void *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0LL;
  ppvOut = 0LL;
  if ( punk )
  {
    v2 = IUnknown_QueryService(punk, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) >= 0;
    v3 = ppvOut;
  }
  if ( v3 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
