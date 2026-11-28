/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C008205C
 * Callers:
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     DetermineKeywords @ 0x1C015823C (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
