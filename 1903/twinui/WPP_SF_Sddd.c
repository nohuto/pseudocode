/*
 * XREFs of WPP_SF_Sddd @ 0x18039E4E0
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039C434 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039D7AC (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_Sddd(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        int Logger_0)
{
  __int64 v7; // rax
  __int64 v8; // rax

  if ( _a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)&_a2->Data1 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !_a2 )
    _a2 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
    id,
    _a2,
    v8,
    &_a3,
    4LL,
    &_a4,
    4LL,
    &Logger_0,
    4LL,
    0LL);
}
