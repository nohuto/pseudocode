/*
 * XREFs of ConvertToAutoInheritPrivateObjectSecurity @ 0x1800F6B40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall ConvertToAutoInheritPrivateObjectSecurity(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CurrentSecurityDescriptor,
        PSECURITY_DESCRIPTOR *NewSecurityDescriptor,
        GUID *ObjectType,
        BOOLEAN IsDirectoryObject,
        PGENERIC_MAPPING GenericMapping)
{
  int v6; // eax

  v6 = RtlConvertToAutoInheritSecurityObject(
         ParentDescriptor,
         CurrentSecurityDescriptor,
         NewSecurityDescriptor,
         ObjectType,
         IsDirectoryObject,
         GenericMapping);
  if ( v6 >= 0 )
    return 1;
  BaseSetLastNTError(v6);
  return 0;
}
