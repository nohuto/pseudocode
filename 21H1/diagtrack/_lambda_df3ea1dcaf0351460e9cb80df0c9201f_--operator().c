/*
 * XREFs of _lambda_df3ea1dcaf0351460e9cb80df0c9201f_::operator() @ 0x1801B294C
 * Callers:
 *     wil::details::lambda_call__lambda_df3ea1dcaf0351460e9cb80df0c9201f___::_lambda_call__lambda_df3ea1dcaf0351460e9cb80df0c9201f___ @ 0x1801B26D4 (wil--details--lambda_call__lambda_df3ea1dcaf0351460e9cb80df0c9201f___--_lambda_call__lambda_df3e.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B47E8 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void lambda_df3ea1dcaf0351460e9cb80df0c9201f_::operator()()
{
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32784LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180323139);
  Microsoft::Diagnostics::LifetimeManager::SignalShutdown((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
}
