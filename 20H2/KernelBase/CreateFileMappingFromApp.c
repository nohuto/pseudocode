/*
 * XREFs of CreateFileMappingFromApp @ 0x180129430
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileMappingNumaW @ 0x18002EFD0 (CreateFileMappingNumaW.c)
 *     CheckTokenCapability @ 0x180079480 (CheckTokenCapability.c)
 */

HANDLE __cdecl CreateFileMappingFromApp(
        HANDLE hFile,
        PSECURITY_ATTRIBUTES SecurityAttributes,
        ULONG PageProtection,
        ULONG64 MaximumSize,
        PCWSTR Name)
{
  BOOL HasCapability; // [rsp+60h] [rbp+18h] BYREF

  if ( (PageProtection & 0xF0) != 0 || (PageProtection & 0x11000000) == 0 && (PageProtection & 0x1000000) != 0 )
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0LL;
    if ( !HasCapability )
    {
      RtlSetLastWin32Error(5u);
      return 0LL;
    }
  }
  return CreateFileMappingNumaW(
           hFile,
           SecurityAttributes,
           PageProtection,
           HIDWORD(MaximumSize),
           MaximumSize,
           Name,
           0xFFFFFFFF);
}
