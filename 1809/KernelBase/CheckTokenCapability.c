/*
 * XREFs of CheckTokenCapability @ 0x1800723D0
 * Callers:
 *     CreateFileMappingFromApp @ 0x180007E70 (CreateFileMappingFromApp.c)
 *     MapViewOfFileFromApp @ 0x180008F40 (MapViewOfFileFromApp.c)
 *     VirtualProtectFromApp @ 0x1800F9700 (VirtualProtectFromApp.c)
 *     MapViewOfFile3FromApp @ 0x1800FEE60 (MapViewOfFile3FromApp.c)
 *     OpenFileMappingFromApp @ 0x1800FEF50 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
