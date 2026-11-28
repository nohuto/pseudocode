/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C0008D8C
 * Callers:
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     DetermineKeywords @ 0x1C012B174 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
