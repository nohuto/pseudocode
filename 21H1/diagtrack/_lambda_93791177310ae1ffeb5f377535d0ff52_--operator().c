/*
 * XREFs of _lambda_93791177310ae1ffeb5f377535d0ff52_::operator() @ 0x1801BFB4C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_93791177310ae1ffeb5f377535d0ff52__void_long__GUID__GUID_::_Do_call @ 0x1801D25F0 (std--_Func_impl_no_alloc__lambda_93791177310ae1ffeb5f377535d0ff52__void_long__GUID__GUID_--_Do_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800B1B34 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_93791177310ae1ffeb5f377535d0ff52_::operator()(__int64 a1, void *a2)
{
  wil::details *v2; // rbx
  int v3; // esi

  v2 = 0LL;
  v3 = (int)a2;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180324D78);
  **(_DWORD **)(a1 + 16) = v3;
  if ( *(_QWORD *)a1 )
    v2 = **(wil::details ***)a1;
  wil::details::SetEvent(v2, a2);
}
