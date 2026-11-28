/*
 * XREFs of CheckTokenCapability @ 0x180072930
 * Callers:
 *     VirtualProtectFromApp @ 0x180101B10 (VirtualProtectFromApp.c)
 *     CreateFileMappingFromApp @ 0x180106F00 (CreateFileMappingFromApp.c)
 *     MapViewOfFile3FromApp @ 0x1801070B0 (MapViewOfFile3FromApp.c)
 *     MapViewOfFileFromApp @ 0x1801071A0 (MapViewOfFileFromApp.c)
 *     OpenFileMappingFromApp @ 0x180107250 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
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
