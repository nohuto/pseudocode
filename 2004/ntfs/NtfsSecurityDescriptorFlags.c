/*
 * XREFs of NtfsSecurityDescriptorFlags @ 0x1C010DAC8
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9658 (NtfsCacheSharedSecurityBySecurityId.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C014DC10 (GetSharedSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSecurityDescriptorFlags(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  unsigned int v1; // ebx
  BOOLEAN DaclPresent; // [rsp+48h] [rbp+28h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+50h] [rbp+30h] BYREF
  PACL Dacl; // [rsp+58h] [rbp+38h] BYREF

  Dacl = 0LL;
  v1 = 0;
  DaclDefaulted = 0;
  DaclPresent = 0;
  RtlGetDaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( !DaclPresent || !RtlOwnerAcesPresent(Dacl) )
    v1 = 1;
  DaclPresent = 0;
  RtlGetSaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( !DaclPresent || !RtlFindAceByType(Dacl, 0x11u, 0LL) )
    v1 |= 2u;
  if ( !DaclPresent || !RtlFindAceByType(Dacl, 0x15u, 0LL) )
    v1 |= 4u;
  return v1;
}
