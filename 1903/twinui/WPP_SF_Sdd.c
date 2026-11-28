/*
 * XREFs of WPP_SF_Sdd @ 0x1802A8510
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A7F70 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180434424 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_Sdd(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, const _GUID *_a1, int _a2, int _a3)
{
  __int64 v6; // rax
  __int64 v7; // rax

  if ( _a1 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&_a1->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !_a1 )
    _a1 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, _a1, v7, &_a2, 4LL, &_a3, 4LL, 0LL);
}
