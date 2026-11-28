/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C0081068
 * Callers:
 *     WfpAleClassify @ 0x1C0080F98 (WfpAleClassify.c)
 *     DetermineKeywords @ 0x1C015886C (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
