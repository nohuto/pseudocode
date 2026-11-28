/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C019E370
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0051EB8 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01572F4 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0206D81 != 0;
}
