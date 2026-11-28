/*
 * XREFs of wil::details::ScopeExitFn__lambda_b9963354a154f2e551b512f26f4d98d6___::_ScopeExitFn__lambda_b9963354a154f2e551b512f26f4d98d6___ @ 0x1801BA468
 * Callers:
 *     _UtcJsonEtwReader::OnVisitAggregateValueStruct_::_1_::dtor$0 @ 0x1801BE792 (_UtcJsonEtwReader--OnVisitAggregateValueStruct_--_1_--dtor$0.c)
 *     _UtcJsonEtwReader::OnVisitAggregationParametersStruct_::_1_::dtor$0 @ 0x1801BEB32 (_UtcJsonEtwReader--OnVisitAggregationParametersStruct_--_1_--dtor$0.c)
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$0 @ 0x1801BFA55 (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b9963354a154f2e551b512f26f4d98d6___::_ScopeExitFn__lambda_b9963354a154f2e551b512f26f4d98d6___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    --*(_DWORD *)(*(_QWORD *)a1 + 344LL);
  }
  return result;
}
