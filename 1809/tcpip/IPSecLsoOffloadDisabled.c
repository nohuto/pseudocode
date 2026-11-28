/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C019CBE8
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0021B00 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0155970 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0202EB1 != 0;
}
