/*
 * XREFs of WPP_SF_SS @ 0x1802A83E0
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A7F70 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x180399604 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SS(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, const _GUID *_a1, const _GUID *_a2)
{
  const _GUID *v5; // r11
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // zf

  v5 = _a2;
  v6 = -1LL;
  v7 = 10LL;
  if ( _a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)&_a2->Data1 + v8) );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !_a2 )
    v5 = &EventDataCount;
  v10 = _a1 == 0LL;
  if ( _a1 )
  {
    do
      ++v6;
    while ( *((_WORD *)&_a1->Data1 + v6) );
    v7 = 2 * v6 + 2;
    v10 = _a1 == 0LL;
  }
  if ( v10 )
    _a1 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, _a1, v7, v5, v9, 0LL);
}
