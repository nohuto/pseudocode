/*
 * XREFs of GetACP @ 0x18003CD40
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

UINT __stdcall GetACP()
{
  return gAnsiCodePage;
}
