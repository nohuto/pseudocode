/*
 * XREFs of RegOpenCurrentUser @ 0x180027D80
 * Callers:
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022B80 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180027CC0 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA8D0 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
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
