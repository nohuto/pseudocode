/*
 * XREFs of _IsPCRefreshAvailable @ 0x1800B159C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180017320 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     _IsWorkStationSKU @ 0x1800B16BC (_IsWorkStationSKU.c)
 */

char IsPCRefreshAvailable()
{
  NTSTATUS v0; // eax
  char v1; // bl
  bool v2; // zf
  bool v3; // al
  BOOLEAN IsPortable; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable = 0;
  }
  v2 = RtlNtStatusToDosError(v0) == 0;
  v3 = 0;
  if ( v2 )
    v3 = IsPortable != 0;
  if ( !v3 && (unsigned __int8)IsWorkStationSKU() )
    return 1;
  return v1;
}
