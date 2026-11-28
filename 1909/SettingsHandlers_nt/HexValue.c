/*
 * XREFs of HexValue @ 0x1802309A4
 * Callers:
 *     ConvertHexKeyToBuffer @ 0x1802304D4 (ConvertHexKeyToBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall HexValue(wint_t a1)
{
  if ( iswctype(a1, 4u) )
    return a1 - 48;
  else
    return towlower(a1) - 87;
}
