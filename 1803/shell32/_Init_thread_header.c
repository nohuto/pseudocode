/*
 * XREFs of _Init_thread_header @ 0x1800DF578
 * Callers:
 *     DllCanUnloadNow @ 0x180038DD0 (DllCanUnloadNow.c)
 *     DllGetClassObject @ 0x180039240 (DllGetClassObject.c)
 *     EncodeCommonRelativePath @ 0x180053CC8 (EncodeCommonRelativePath.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x180094F1C (-StaticInitialize@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x180095F34 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x180156030 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1801FCAC0 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1801FCF38 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180292E9C (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180343328 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?GetStateCache@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStateCache@@P6AXPEAV1@@Z$1?VerbRelease@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18035B6CC (-GetStateCache@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAVStateCache@@P6AXPEA.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x18035DF10 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1805FA140);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    SleepConditionVariableSRW(&ConditionVariable, &stru_1805FA140, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  ReleaseSRWLockExclusive(&stru_1805FA140);
}
