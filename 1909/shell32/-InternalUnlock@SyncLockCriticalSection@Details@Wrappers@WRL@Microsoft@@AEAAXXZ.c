/*
 * XREFs of ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000F604
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18000C960 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x18000CBA0 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x180012180 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x180015D50 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z.c)
 *     ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x180016CE0 (-HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x1800299A8 (-GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180029AB0 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180029AFC (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802F8DE0 (-AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802F8EA0 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z @ 0x1802F92F0 (-GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z.c)
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x1802F9590 (-GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x1802F96F0 (-IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802F9790 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802F9E60 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1802F9FE0 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1803253C8 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     _lambda_0eebbedd18e23224405e1fb0f46f1267_::operator() @ 0x1803C587C (_lambda_0eebbedd18e23224405e1fb0f46f1267_--operator().c)
 *     _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C5A40 (_lambda_44032286be1f5a89a40e5a39006d9d6b_--operator().c)
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x1803C6184 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803C6920 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803C6E80 (-GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x1803C7350 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803C7DC0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803C7FC0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C8C60 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x180430300 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1804305F0 (-CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z @ 0x180431290 (-GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z.c)
 *     ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x180431300 (-GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x180431500 (-OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z.c)
 *     ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x1804315A0 (-OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x180431650 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z @ 0x180431700 (-OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z.c)
 *     ?ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x180432060 (-ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x1804780C0 (-BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ.c)
 *     ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x180478230 (-Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180478790 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180478B90 (-Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x180540890 (-GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 *     ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z @ 0x180540910 (-GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z.c)
 *     ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ @ 0x180540980 (-GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ.c)
 *     ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z @ 0x1805409D0 (-GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180540A50 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x180540B40 (-IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x180540BC0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x180540E70 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x180541100 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180541450 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
