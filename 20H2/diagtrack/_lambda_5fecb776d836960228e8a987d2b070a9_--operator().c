/*
 * XREFs of _lambda_5fecb776d836960228e8a987d2b070a9_::operator() @ 0x1801B1670
 * Callers:
 *     wil::details::lambda_call__lambda_5fecb776d836960228e8a987d2b070a9___::_lambda_call__lambda_5fecb776d836960228e8a987d2b070a9___ @ 0x1801B1444 (wil--details--lambda_call__lambda_5fecb776d836960228e8a987d2b070a9___--_lambda_call__lambda_5fec.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B3B1C (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void lambda_5fecb776d836960228e8a987d2b070a9_::operator()()
{
  bool v0; // al
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u )
  {
    v0 = tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL);
    v2 = 0LL;
    if ( v0 )
    {
      LOBYTE(v2) = *(_BYTE *)(*(_QWORD *)v1 + 1024LL) != 0;
      v3 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18032728E,
        v2,
        v1,
        (__int64)&v3);
    }
  }
}
