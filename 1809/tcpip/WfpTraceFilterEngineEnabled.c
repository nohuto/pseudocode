/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C00AEE98
 * Callers:
 *     WfpAleClassify @ 0x1C00AEDC8 (WfpAleClassify.c)
 *     DetermineKeywords @ 0x1C0156EAC (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
