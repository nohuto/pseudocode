/*
 * XREFs of WPP_SF_SDD @ 0x1803969D8
 * Callers:
 *     ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180394CA0 (-InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180395054 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SDD(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const _GUID *_a2,
        unsigned int _a3,
        unsigned int Logger_0)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( _a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&_a2->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !_a2 )
    _a2 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
    id,
    _a2,
    v7,
    &_a3,
    4LL,
    &Logger_0,
    4LL,
    0LL);
}
