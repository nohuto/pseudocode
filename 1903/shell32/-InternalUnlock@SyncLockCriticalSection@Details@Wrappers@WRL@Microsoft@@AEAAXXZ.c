/*
 * XREFs of ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001B93C
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1800187E0 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180018A20 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x18001D920 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x180021470 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z.c)
 *     ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x180022370 (-HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x180028D38 (-GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180028E40 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180028E8C (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802F9640 (-AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802F9700 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z @ 0x1802F9B50 (-GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z.c)
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x1802F9DF0 (-GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x1802F9F50 (-IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802F9FF0 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802FA6C0 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1802FA840 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180325BC4 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     _lambda_0eebbedd18e23224405e1fb0f46f1267_::operator() @ 0x1803C5EEC (_lambda_0eebbedd18e23224405e1fb0f46f1267_--operator().c)
 *     _lambda_44032286be1f5a89a40e5a39006d9d6b_::operator() @ 0x1803C60B0 (_lambda_44032286be1f5a89a40e5a39006d9d6b_--operator().c)
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x1803C67F4 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803C6F90 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803C74F0 (-GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x1803C79C0 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803C8430 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803C8630 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C92D0 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x180430950 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x180430C40 (-CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z @ 0x1804318E0 (-GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z.c)
 *     ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x180431950 (-GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x180431B50 (-OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z.c)
 *     ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x180431BF0 (-OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x180431CA0 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z @ 0x180431D50 (-OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z.c)
 *     ?ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1804326B0 (-ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x1804786B0 (-BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ.c)
 *     ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x180478820 (-Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180478D80 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180479170 (-Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x180540E90 (-GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 *     ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z @ 0x180540F10 (-GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z.c)
 *     ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ @ 0x180540F80 (-GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ.c)
 *     ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z @ 0x180540FD0 (-GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180541050 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x180541140 (-IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1805411C0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x180541470 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x180541700 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180541A50 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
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
