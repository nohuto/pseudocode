/*
 * XREFs of SetPrivateObjectSecurity @ 0x1800FF5E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetPrivateObjectSecurity(
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ModificationDescriptor,
        PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor,
        PGENERIC_MAPPING GenericMapping,
        HANDLE Token)
{
  int v5; // eax

  v5 = RtlSetSecurityObject(
         SecurityInformation,
         ModificationDescriptor,
         ObjectsSecurityDescriptor,
         GenericMapping,
         Token);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError(v5);
  return 0;
}
