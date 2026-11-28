/*
 * XREFs of IsSpecialUrl @ 0x1800A09C8
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800679DC (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800580B0 (GetUrlSchemeW.c)
 */

_BOOL8 __fastcall IsSpecialUrl(const WCHAR *a1)
{
  return (unsigned int)GetUrlSchemeW(a1) - 15 <= 2;
}
