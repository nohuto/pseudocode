/*
 * XREFs of wil::details::ScopeExitFn__lambda_14e3d10348d1d3ccb1ab5ad5cffc1a17___::_ScopeExitFn__lambda_14e3d10348d1d3ccb1ab5ad5cffc1a17___ @ 0x180161B58
 * Callers:
 *     __lambda_8f462954ecf819ce28dea9f041372909_::operator()_::_1_::dtor$1 @ 0x18010F94B (__lambda_8f462954ecf819ce28dea9f041372909_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_14e3d10348d1d3ccb1ab5ad5cffc1a17___::_ScopeExitFn__lambda_14e3d10348d1d3ccb1ab5ad5cffc1a17___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[16] )
  {
    a1[16] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 128LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 128LL),
             **((_QWORD **)a1 + 1));
  }
  return result;
}
