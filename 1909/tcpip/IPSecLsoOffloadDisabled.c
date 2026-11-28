/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C019DD60
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C00062D8 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0156CC4 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C0206DA1 != 0;
}
