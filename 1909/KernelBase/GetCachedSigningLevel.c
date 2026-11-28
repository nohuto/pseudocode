/*
 * XREFs of GetCachedSigningLevel @ 0x18008A180
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PULONG SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  int CachedSigningLevel; // eax
  BYTE SigningLevela[24]; // [rsp+30h] [rbp-18h] BYREF

  CachedSigningLevel = NtGetCachedSigningLevel(
                         File,
                         Flags,
                         SigningLevela,
                         Thumbprint,
                         ThumbprintSize,
                         ThumbprintAlgorithm);
  if ( CachedSigningLevel < 0 )
  {
    BaseSetLastNTError(CachedSigningLevel);
    return 0;
  }
  else
  {
    *SigningLevel = SigningLevela[0];
    return 1;
  }
}
