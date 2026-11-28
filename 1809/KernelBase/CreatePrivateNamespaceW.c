/*
 * XREFs of CreatePrivateNamespaceW @ 0x1800737F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180024C30 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BasepAddPrefixAlias @ 0x1800738AC (BasepAddPrefixAlias.c)
 */

HANDLE __stdcall CreatePrivateNamespaceW(
        LPSECURITY_ATTRIBUTES lpPrivateNamespaceAttributes,
        LPVOID lpBoundaryDescriptor,
        LPCWSTR lpAliasPrefix)
{
  int inited; // eax
  __int64 v6; // r8
  NTSTATUS v8; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v11[64]; // [rsp+38h] [rbp-40h] BYREF
  HANDLE NamespaceHandle; // [rsp+98h] [rbp+20h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, lpAliasPrefix);
  if ( inited < 0 )
    goto LABEL_8;
  if ( lpPrivateNamespaceAttributes && lpPrivateNamespaceAttributes->bInheritHandle )
  {
    v8 = -1073741811;
    goto LABEL_9;
  }
  inited = BaseFormatObjectAttributes((__int64)v11, (__int64)lpPrivateNamespaceAttributes, 0LL, &ObjectAttributes);
  if ( inited < 0
    || (inited = NtCreatePrivateNamespace(
                   &NamespaceHandle,
                   0x2000000u,
                   ObjectAttributes,
                   (POBJECT_BOUNDARY_DESCRIPTOR)lpBoundaryDescriptor),
        inited < 0) )
  {
LABEL_8:
    v8 = inited;
  }
  else
  {
    LOBYTE(v6) = 1;
    if ( (unsigned __int8)BasepAddPrefixAlias(&DestinationString, NamespaceHandle, v6) )
      return NamespaceHandle;
    NtDeletePrivateNamespace(NamespaceHandle);
    NtClose(NamespaceHandle);
    v8 = -1073741635;
  }
LABEL_9:
  BaseSetLastNTError(v8);
  return 0LL;
}
