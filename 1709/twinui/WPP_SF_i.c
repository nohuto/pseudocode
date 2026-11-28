/*
 * XREFs of WPP_SF_i @ 0x1804701C8
 * Callers:
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x18046EDB8 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_i(TRACEHANDLE Logger, unsigned __int16 _a1, const _GUID *a3, __int64 id)
{
  __int64 v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = id;
  TraceMessage(Logger, 0x2Bu, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, 0x29u, &v4, 8LL, 0LL);
}
