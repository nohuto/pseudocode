/*
 * XREFs of AddSIDToBoundaryDescriptor @ 0x18007CFB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddSIDToBoundaryDescriptor(HANDLE *BoundaryDescriptor, PSID RequiredSid)
{
  int v2; // eax

  v2 = RtlAddSIDToBoundaryDescriptor((POBJECT_BOUNDARY_DESCRIPTOR *)BoundaryDescriptor, RequiredSid);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
