/*
 * XREFs of _lambda_79c1a51201aec06f147ddac4f60a24a4_::operator() @ 0x1801E5468
 * Callers:
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18002DE24 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     wil::details::lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___::_lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___ @ 0x18015AB0C (wil--details--lambda_call__lambda_79c1a51201aec06f147ddac4f60a24a4___--_lambda_call__lambda_79c1.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void lambda_79c1a51201aec06f147ddac4f60a24a4_::operator()()
{
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803280F2);
}
