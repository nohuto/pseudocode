/*
 * XREFs of GetACP @ 0x1800413D0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

UINT __stdcall GetACP()
{
  return gAnsiCodePage;
}
