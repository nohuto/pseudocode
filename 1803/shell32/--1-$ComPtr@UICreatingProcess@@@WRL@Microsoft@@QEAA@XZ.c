/*
 * XREFs of ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180058DDC (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180059734 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180059830 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005A020 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x18005A590 (-OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18005ABFC (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?OnCreated@CShellExecute@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x1800C1710 (-OnCreated@CShellExecute@@UEAAJPEAUICreateProcessOutputs@@@Z.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x180176A54 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180177E64 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BBB0C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180219A90 (-EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180288E8C (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x18034C840 (-get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z.c)
 *     StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664ddd3___ @ 0x18036DA38 (StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_8e37e967da59292792ef95f66664dd.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803E39EC (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x18042C2D8 (-TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEA.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1804B03D4 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x1804B61C0 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
