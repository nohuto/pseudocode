/*
 * XREFs of _lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator() @ 0x180354060
 * Callers:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce1eee3e1af3055c85255f4efdb1a0___ @ 0x180353CE0 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1;
  CRPCTimeout::CRPCTimeout(Parameter, *(_DWORD *)(*(_QWORD *)a1 + 84LL));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)v4 + 152LL) + 32LL))(
                  *(_QWORD *)(*(_QWORD *)v4 + 152LL),
                  a2,
                  a3);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)v4;
}
