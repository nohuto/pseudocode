/*
 * XREFs of _lambda_aec159daf75c9a566e43618f77172940_::operator() @ 0x180373C60
 * Callers:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_aec159daf75c9a566e43618f77172940___ @ 0x1803738E0 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_aec1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_aec159daf75c9a566e43618f77172940_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1;
  CRPCTimeout::CRPCTimeout(Parameter, *(_DWORD *)(*(_QWORD *)a1 + 84LL));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)v4 + 152LL) + 24LL))(
                  *(_QWORD *)(*(_QWORD *)v4 + 152LL),
                  a2,
                  a3);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)v4;
}
