/*
 * XREFs of WPP_SF_i @ 0x180411248
 * Callers:
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x18040FD24 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_i(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, __int64 id)
{
  __int64 v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, 0x29u, &v4, 8LL, 0LL);
}
