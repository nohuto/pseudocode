/*
 * XREFs of GetACP @ 0x1800414A0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

UINT __stdcall GetACP()
{
  return gAnsiCodePage;
}
