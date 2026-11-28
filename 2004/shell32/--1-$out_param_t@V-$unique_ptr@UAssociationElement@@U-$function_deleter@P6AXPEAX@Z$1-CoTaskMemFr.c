/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801DBF48
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F0CB8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$2 @ 0x18013A150 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$2.c)
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$8 @ 0x18013A5FD (_CTaskbandPin--v_IsAcceptableTarget_--_1_--dtor$8.c)
 *     _FileSystemInterruptSource::ParseFileName_::_1_::dtor$2 @ 0x18013AB74 (_FileSystemInterruptSource--ParseFileName_--_1_--dtor$2.c)
 *     __ReadDefaultAssociationsElement_::_1_::dtor$1 @ 0x18013AE40 (__ReadDefaultAssociationsElement_--_1_--dtor$1.c)
 *     _IconLayoutEngine::UpdateView_::_1_::dtor$3 @ 0x18013C40F (_IconLayoutEngine--UpdateView_--_1_--dtor$3.c)
 *     _CApplyPropertiesUndoUnit::_GetItemNameForUndo_::_1_::dtor$2 @ 0x180282831 (_CApplyPropertiesUndoUnit--_GetItemNameForUndo_--_1_--dtor$2.c)
 *     _CShellDriveProps::Init_::_1_::dtor$0 @ 0x1802B2E2F (_CShellDriveProps--Init_--_1_--dtor$0.c)
 *     _CAssocArray::GetData_::_1_::dtor$1 @ 0x18044BE74 (_CAssocArray--GetData_--_1_--dtor$1.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$1 @ 0x180454508 (_CMountPoint--OnMountPointArrival_--_1_--dtor$1.c)
 *     _CNetFolderUI::CreateViewObject_::_1_::dtor$1 @ 0x1804577CB (_CNetFolderUI--CreateViewObject_--_1_--dtor$1.c)
 *     _CNetFolderUI::CreateViewObject_::_1_::dtor$3 @ 0x1804577E3 (_CNetFolderUI--CreateViewObject_--_1_--dtor$3.c)
 *     _CNetFolderUI::GetUIObjectOf_::_1_::dtor$1 @ 0x1804584D6 (_CNetFolderUI--GetUIObjectOf_--_1_--dtor$1.c)
 *     _CNetFolderUI::GetUIObjectOf_::_1_::dtor$3 @ 0x1804584EE (_CNetFolderUI--GetUIObjectOf_--_1_--dtor$3.c)
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$5 @ 0x1804718D1 (_CPinnedList--ApplyReorderTaskbarLayout_--_1_--dtor$5.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$8 @ 0x180475194 (_CPinnedList--InternalModify_--_1_--dtor$8.c)
 *     _CPinnedList::IsEmpty_::_1_::dtor$2 @ 0x18047560F (_CPinnedList--IsEmpty_--_1_--dtor$2.c)
 *     _CPinList::_CreateTombstone_::_1_::dtor$2 @ 0x18047897C (_CPinList--_CreateTombstone_--_1_--dtor$2.c)
 *     _CPinList::_CreateTombstone_::_1_::dtor$4 @ 0x180478994 (_CPinList--_CreateTombstone_--_1_--dtor$4.c)
 *     _GetPathFromLinkFile_::_1_::dtor$6 @ 0x18047E896 (_GetPathFromLinkFile_--_1_--dtor$6.c)
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$1 @ 0x1804A8438 (_CNetFolderViewCB--_OnOpenRemotePrinters_--_1_--dtor$1.c)
 *     _CNetFolderViewCB::_OnOpenRemotePrinters_::_1_::dtor$3 @ 0x1804A8450 (_CNetFolderViewCB--_OnOpenRemotePrinters_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      CoTaskMemFree(v1);
  }
}
