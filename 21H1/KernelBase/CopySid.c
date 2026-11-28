/*
 * XREFs of CopySid @ 0x180038450
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18003831C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1800879C4 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x1800F2BA0 (-ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CopySid(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  int v3; // eax

  v3 = RtlCopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
