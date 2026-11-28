/*
 * XREFs of ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017CC0C
 * Callers:
 *     ?UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019B458 (-UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C6B8 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017C740 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::NotifyPolicyCodeUpdate(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v2; // rcx

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18031E6E6);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v2);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(this);
}
