/*
 * XREFs of _lambda_a95fec8a84d9c093855208333b00377e_::operator() @ 0x180374A84
 * Callers:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95fec8a84d9c093855208333b00377e___ @ 0x1803746A8 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_a95f.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_a95fec8a84d9c093855208333b00377e_::operator()(
        SEARCH_TYPEAHEAD_ITEM *pSuggestions,
        __int64 cSuggestions,
        unsigned int a3)
{
  SEARCH_TYPEAHEAD_ITEM *v4; // rbx
  CRPCTimeout timeout; // [rsp+20h] [rbp-28h] BYREF

  v4 = pSuggestions;
  CRPCTimeout::CRPCTimeout(&timeout, *(_DWORD *)(*(_QWORD *)&pSuggestions->type + 84LL));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)&v4->type + 152LL) + 32LL))(
                  *(_QWORD *)(*(_QWORD *)&v4->type + 152LL),
                  cSuggestions,
                  a3);
  CBaseRPCTimeout::Disarm(&timeout);
  return (unsigned int)v4;
}
