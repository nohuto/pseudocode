/*
 * XREFs of BasepCreateLowBoxSymbolicLinks @ 0x1800125BC
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x1800114EC (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepCreateLowBoxSymbolicLinks(
        void *a1,
        _UNICODE_STRING *a2,
        void *a3,
        HANDLE *a4,
        HANDLE *SymbolicLinkHandle,
        HANDLE *a6)
{
  NTSTATUS result; // eax
  NTSTATUS v11; // edi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\BaseNamedObjects");
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180107198;
  ObjectAttributes.SecurityDescriptor = a3;
  ObjectAttributes.Attributes = 130;
  result = NtCreateSymbolicLinkObject(SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, &DestinationString);
  if ( result >= 0 )
  {
    ObjectAttributes.SecurityQualityOfService = 0LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801071A8;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = a1;
    ObjectAttributes.Attributes = 130;
    ObjectAttributes.SecurityDescriptor = a3;
    v11 = NtCreateSymbolicLinkObject(a4, 0xF0001u, &ObjectAttributes, a2);
    if ( v11 < 0
      || (ObjectAttributes.SecurityQualityOfService = 0LL,
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801071B8,
          ObjectAttributes.Length = 48,
          ObjectAttributes.RootDirectory = a1,
          ObjectAttributes.Attributes = 130,
          ObjectAttributes.SecurityDescriptor = a3,
          v11 = NtCreateSymbolicLinkObject(a6, 0xF0001u, &ObjectAttributes, a2),
          v11 < 0) )
    {
      if ( *SymbolicLinkHandle )
      {
        NtClose(*SymbolicLinkHandle);
        *SymbolicLinkHandle = 0LL;
      }
      if ( *a4 )
      {
        NtClose(*a4);
        *a4 = 0LL;
      }
      if ( *a6 )
      {
        NtClose(*a6);
        *a6 = 0LL;
      }
    }
    return v11;
  }
  return result;
}
