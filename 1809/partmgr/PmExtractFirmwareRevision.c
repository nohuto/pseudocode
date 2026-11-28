/*
 * XREFs of PmExtractFirmwareRevision @ 0x1C0022138
 * Callers:
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 * Callees:
 *     PmAnsiToUnicodeString @ 0x1C0021D1C (PmAnsiToUnicodeString.c)
 */

__int64 __fastcall PmExtractFirmwareRevision(__int64 a1, _UNICODE_STRING *a2)
{
  __int64 result; // rax
  unsigned int v3; // r8d
  __int64 v4; // r9

  result = 0LL;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 9) )
  {
    while ( 1 )
    {
      v4 = 32LL * v3;
      if ( *(_BYTE *)(v4 + a1 + 32) == *(_BYTE *)(a1 + 10) )
        break;
      if ( ++v3 >= *(unsigned __int8 *)(a1 + 9) )
        return result;
    }
    return PmAnsiToUnicodeString((CHAR *)(v4 + a1 + 40), a2);
  }
  return result;
}
