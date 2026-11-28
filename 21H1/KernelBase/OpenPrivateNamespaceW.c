/*
 * XREFs of OpenPrivateNamespaceW @ 0x180073C40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     BasepAddPrefixAlias @ 0x180073D90 (BasepAddPrefixAlias.c)
 */

HANDLE __stdcall OpenPrivateNamespaceW(LPVOID lpBoundaryDescriptor, LPCWSTR lpAliasPrefix)
{
  NTSTATUS inited; // eax
  NTSTATUS v5; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE NamespaceHandle; // [rsp+50h] [rbp+18h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, lpAliasPrefix);
  if ( inited < 0
    || (inited = NtOpenPrivateNamespace(
                   &NamespaceHandle,
                   0x2000000u,
                   0LL,
                   (POBJECT_BOUNDARY_DESCRIPTOR)lpBoundaryDescriptor),
        inited < 0) )
  {
    v5 = inited;
  }
  else
  {
    if ( (unsigned __int8)BasepAddPrefixAlias(&DestinationString, NamespaceHandle, 0LL) )
      return NamespaceHandle;
    NtClose(NamespaceHandle);
    v5 = -1073741635;
  }
  BaseSetLastNTError(v5);
  return 0LL;
}
