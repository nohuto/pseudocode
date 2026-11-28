/*
 * XREFs of AleGetEnterpriseIdAndPolicyFlags @ 0x1C0156C88
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1C015761C (IndicateAnalysisDropAudit.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C00CB4CC (GetEnterpriseContext.c)
 *     SrpGetEnterpriseContext @ 0x1C01B8AF0 (SrpGetEnterpriseContext.c)
 */

__int64 __fastcall AleGetEnterpriseIdAndPolicyFlags(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  if ( !a1 || !a2 )
    return 3221225485LL;
  v2 = *(_QWORD *)(a1 + 496) + 112LL;
  if ( *(_QWORD *)(a1 + 496) == -112LL )
    return SrpGetEnterpriseContext(a1, a2);
  v6 = 0LL;
  v5 = v2;
  v4 = 0LL;
  return GetEnterpriseContext((__int64)&v4, a2);
}
