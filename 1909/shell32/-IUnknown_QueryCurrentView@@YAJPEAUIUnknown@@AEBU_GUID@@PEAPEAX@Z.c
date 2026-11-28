/*
 * XREFs of ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D3E8
 * Callers:
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000F0B8 (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x1800154BC (s_GetShellItemBasedOnSelectionModel.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006D284 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802378D0 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x180238B20 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x180238C3C (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 *     ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x18023AB14 (-_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z.c)
 *     ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180498890 (-GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180498FD0 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180499100 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x18049A468 (-_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ.c)
 * Callees:
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B970C (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryCurrentView(struct IUnknown *a1, IID *riid, void **ppvOut)
{
  HRESULT Service; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+28h] [rbp-30h] BYREF

  Service = IUnknown_QueryService(a1, &IID_IFolderView, riid, ppvOut);
  if ( Service < 0 )
  {
    Service = IUnknown_QueryShellBrowser(a1, &GUID_000214e2_0000_0000_c000_000000000046, &v9);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 120LL))(v9, &v8);
      if ( Service >= 0 )
      {
        Service = (**(__int64 (__fastcall ***)(__int64, IID *, void **))v8)(v8, riid, ppvOut);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)Service;
}
