/*
 * XREFs of GetStagedPackagePathByFullName @ 0x18000AA80
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18000A570 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     <none>
 */

LONG __stdcall GetStagedPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  unsigned __int16 *v3; // r9

  if ( packageFullName && pathLength && (!*pathLength || path) )
    return ARI::GetStagedPackagePathForFullName(
             (ARI *)packageFullName,
             (const unsigned __int16 *)pathLength,
             (unsigned int *)path,
             v3);
  else
    return 87;
}
