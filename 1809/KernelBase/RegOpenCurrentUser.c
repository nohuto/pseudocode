/*
 * XREFs of RegOpenCurrentUser @ 0x18001ACA0
 * Callers:
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18001AB30 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007B384 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DF328 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __stdcall RegOpenCurrentUser(REGSAM samDesired, PHKEY phkResult)
{
  NTSTATUS v2; // eax

  if ( !phkResult )
    return 87;
  v2 = RtlOpenCurrentUser(samDesired, (PHANDLE)phkResult);
  return RtlNtStatusToDosError(v2);
}
