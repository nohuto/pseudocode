/*
 * XREFs of PmExtractFirmwareRevision @ 0x1C0020D8C
 * Callers:
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 * Callees:
 *     PmAnsiToUnicodeString @ 0x1C0020E80 (PmAnsiToUnicodeString.c)
 */

__int64 __fastcall PmExtractFirmwareRevision(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // r8d
  __int64 v3; // r9

  result = 0LL;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 9) )
  {
    while ( 1 )
    {
      v3 = 32LL * v2;
      if ( *(_BYTE *)(v3 + a1 + 32) == *(_BYTE *)(a1 + 10) )
        break;
      if ( ++v2 >= *(unsigned __int8 *)(a1 + 9) )
        return result;
    }
    return PmAnsiToUnicodeString((PCSZ)(v3 + a1 + 40));
  }
  return result;
}
