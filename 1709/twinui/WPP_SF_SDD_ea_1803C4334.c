/*
 * XREFs of WPP_SF_SDD @ 0x1803C4334
 * Callers:
 *     ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803C2610 (-InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1803C29A0 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SDD(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const wchar_t *_a2,
        unsigned int _a3,
        unsigned int Logger_0)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( _a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _a2[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = 2 * v7;
  if ( !_a2 )
    _a2 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
    id,
    _a2,
    v8,
    &_a3,
    4LL,
    &Logger_0,
    4LL,
    0LL);
}
