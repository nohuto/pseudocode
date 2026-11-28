/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C01834E4
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C000AD90 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01284B8 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0202EA9 != 0;
}
