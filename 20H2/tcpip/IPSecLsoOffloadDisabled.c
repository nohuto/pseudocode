/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C0184324
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0013EE0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0128FC8 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0204F09 != 0;
}
