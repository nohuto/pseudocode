/*
 * XREFs of ?ShouldRun@COobeCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800190B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000CCB8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 */

__int64 __fastcall COobeCtfmonProcessInfo::ShouldRun(
        COobeCtfmonProcessInfo *this,
        const struct SystemState *a2,
        __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)a2 + 3) )
  {
    wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(
      (__int64)this,
      (__int64)a2,
      a3);
    return 1LL;
  }
  return result;
}
