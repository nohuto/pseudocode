/*
 * XREFs of IsSpecialUrl @ 0x1800C832C
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800C7FA8 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x18008E8C0 (GetUrlSchemeW.c)
 */

_BOOL8 __fastcall IsSpecialUrl(const WCHAR *a1)
{
  return (unsigned int)GetUrlSchemeW(a1) - 15 <= 2;
}
