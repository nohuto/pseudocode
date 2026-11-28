/*
 * XREFs of ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x18042B5C8
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18042E9BC (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x18042F778 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18042B5E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialShellNew@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = a1;
  wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsageToService(a1, 0LL);
  LOBYTE(v2) = v1;
  return wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsageToService(v3, v2);
}
