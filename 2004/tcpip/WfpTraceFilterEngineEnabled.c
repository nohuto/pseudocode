/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C0045B38
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     WfpAleClassify @ 0x1C0045A68 (WfpAleClassify.c)
 *     DetermineKeywords @ 0x1C012A6A8 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
