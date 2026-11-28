/*
 * XREFs of _Init_thread_header @ 0x180105E38
 * Callers:
 *     EncodeCommonRelativePath @ 0x18004833C (EncodeCommonRelativePath.c)
 *     DllGetClassObject @ 0x180052EB0 (DllGetClassObject.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x18008FD90 (-StaticInitialize@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1800932A8 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     DllCanUnloadNow @ 0x180093330 (DllCanUnloadNow.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x180199274 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024B3D4 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18024B8B0 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1802F3E28 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A7F90 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?GetStateCache@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1803C0464 (-GetStateCache@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAVStateCache@@P6AXPEA.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803C2F68 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 * Callees:
 *     _Init_thread_wait @ 0x180105F00 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_18067C478);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_18067C478);
}
