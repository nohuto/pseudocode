/*
 * XREFs of _lambda_399dc5ebd008275ca0ecd3fd3df35f0b_::operator() @ 0x1801BF4DC
 * Callers:
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1801D1400 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059FC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18021538C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

void lambda_399dc5ebd008275ca0ecd3fd3df35f0b_::operator()()
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper **v0; // r8
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int64 OwnerTraceProfileHash; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*v0);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_180324152,
      v1,
      v2,
      (__int64)&OwnerTraceProfileHash);
  }
}
