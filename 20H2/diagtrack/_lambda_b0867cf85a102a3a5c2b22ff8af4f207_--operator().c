/*
 * XREFs of _lambda_b0867cf85a102a3a5c2b22ff8af4f207_::operator() @ 0x18016E314
 * Callers:
 *     wistd::__function::__func__lambda_b0867cf85a102a3a5c2b22ff8af4f207__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18016E640 (wistd--__function--__func__lambda_b0867cf85a102a3a5c2b22ff8af4f207__void___cdecl(enum_wil--Regis.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void __fastcall lambda_b0867cf85a102a3a5c2b22ff8af4f207_::operator()(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032287C);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(*a1);
}
