/*
 * XREFs of WPP_SF_SdSd @ 0x180436710
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SdSd(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const _GUID *_a2,
        int _a3,
        const _GUID *_a4,
        int Logger_0)
{
  const _GUID *v7; // r10
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // r8
  bool v12; // zf

  v7 = _a4;
  v8 = -1LL;
  v9 = 10LL;
  if ( _a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)&_a4->Data1 + v10) );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  if ( !_a4 )
    v7 = &EventDataCount;
  v12 = _a2 == 0LL;
  if ( _a2 )
  {
    do
      ++v8;
    while ( *((_WORD *)&_a2->Data1 + v8) );
    v9 = 2 * v8 + 2;
    v12 = _a2 == 0LL;
  }
  if ( v12 )
    _a2 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
    id,
    _a2,
    v9,
    &_a3,
    4LL,
    v7,
    v11,
    &Logger_0,
    4LL,
    0LL);
}
