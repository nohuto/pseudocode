/*
 * XREFs of _lambda_7b60d393761dd131978a239a18f50813_::operator() @ 0x1801201F4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18011F1A0 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     wil::details::lambda_call__lambda_7b60d393761dd131978a239a18f50813___::_lambda_call__lambda_7b60d393761dd131978a239a18f50813___ @ 0x1801201D4 (wil--details--lambda_call__lambda_7b60d393761dd131978a239a18f50813___--_lambda_call__lambda_7b60.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 */

__int64 __fastcall lambda_7b60d393761dd131978a239a18f50813_::operator()(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int16 v8; // [rsp+38h] [rbp-10h]

  if ( *(_DWORD *)&CallbackContext > 5u && (qword_18037A250 & 8) != 0 )
  {
    result = qword_18037A258 & 8;
    if ( result == qword_18037A258 )
    {
      v5 = *a1;
      v6 = (*a1)[1];
      v7 = *v5;
      v8 = 2 * v6;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
               (int)&CallbackContext,
               (int)&unk_18032BA26,
               a3,
               a4,
               &v7);
    }
  }
  return result;
}
