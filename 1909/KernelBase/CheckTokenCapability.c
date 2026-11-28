/*
 * XREFs of CheckTokenCapability @ 0x180071E60
 * Callers:
 *     MapViewOfFileFromApp @ 0x180068CF0 (MapViewOfFileFromApp.c)
 *     CreateFileMappingFromApp @ 0x1800816A0 (CreateFileMappingFromApp.c)
 *     OpenFileMappingFromApp @ 0x180082D50 (OpenFileMappingFromApp.c)
 *     VirtualProtectFromApp @ 0x1800F7130 (VirtualProtectFromApp.c)
 *     MapViewOfFile3FromApp @ 0x1800FC5D0 (MapViewOfFile3FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __cdecl CheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOL HasCapability)
{
  NTSTATUS v4; // eax
  BOOL result; // eax
  NTSTATUS v6; // ecx
  BOOLEAN HasCapabilitya; // [rsp+38h] [rbp+10h] BYREF

  if ( !CapabilitySidToCheck || !HasCapability )
  {
    v6 = -1073741811;
    goto LABEL_9;
  }
  *HasCapability = 0;
  v4 = RtlCheckTokenCapability(TokenHandle, CapabilitySidToCheck, &HasCapabilitya);
  if ( v4 < 0 )
  {
    v6 = v4;
LABEL_9:
    BaseSetLastNTError(v6);
    return 0;
  }
  result = 1;
  if ( HasCapabilitya )
    *HasCapability = 1;
  return result;
}
