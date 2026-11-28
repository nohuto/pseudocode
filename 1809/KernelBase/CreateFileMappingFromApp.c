/*
 * XREFs of CreateFileMappingFromApp @ 0x180007E70
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileMappingNumaW @ 0x180024940 (CreateFileMappingNumaW.c)
 *     CheckTokenCapability @ 0x1800723D0 (CheckTokenCapability.c)
 */

HANDLE __cdecl CreateFileMappingFromApp(
        HANDLE hFile,
        PSECURITY_ATTRIBUTES SecurityAttributes,
        ULONG PageProtection,
        ULONG64 MaximumSize,
        PCWSTR Name)
{
  BOOL HasCapability; // [rsp+60h] [rbp+18h] BYREF

  if ( (PageProtection & 0xF0) == 0 && ((PageProtection & 0x1000000) == 0 || (PageProtection & 0x11000000) != 0) )
    return CreateFileMappingNumaW(
             hFile,
             SecurityAttributes,
             PageProtection,
             HIDWORD(MaximumSize),
             MaximumSize,
             Name,
             0xFFFFFFFF);
  if ( CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
  {
    if ( !HasCapability )
    {
      RtlSetLastWin32Error(5u);
      return 0LL;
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
  return 0LL;
}
