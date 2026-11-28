/*
 * XREFs of _lambda_bac5050bab805c759b54fb894280cb4e_::operator() @ 0x18021FD70
 * Callers:
 *     wil::details::lambda_call__lambda_bac5050bab805c759b54fb894280cb4e___::_lambda_call__lambda_bac5050bab805c759b54fb894280cb4e___ @ 0x18021FC90 (wil--details--lambda_call__lambda_bac5050bab805c759b54fb894280cb4e___--_lambda_call__lambda_bac5.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18021FF30 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void lambda_bac5050bab805c759b54fb894280cb4e_::operator()()
{
  __int64 v0; // rcx
  char **v1; // r8
  __int64 v2; // r9
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    v3 = **v1;
    LOBYTE(v0) = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v0,
      byte_18032C246,
      (__int64)v1,
      v2,
      (__int64)&v3);
  }
}
