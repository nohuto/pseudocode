/*
 * XREFs of _lambda_11d48da4ea261e2e6074f0730259ac08_::operator() @ 0x1801776F0
 * Callers:
 *     wistd::__function::__func__lambda_11d48da4ea261e2e6074f0730259ac08__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180177AF0 (wistd--__function--__func__lambda_11d48da4ea261e2e6074f0730259ac08__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180179960 (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_11d48da4ea261e2e6074f0730259ac08_::operator()(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803205A6);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateProductType(*a1);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(*a1);
}
