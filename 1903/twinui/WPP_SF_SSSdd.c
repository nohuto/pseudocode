/*
 * XREFs of WPP_SF_SSSdd @ 0x180436520
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180435318 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSSdd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const _GUID *_a3,
        const _GUID *_a4,
        const _GUID *_a5,
        int Logger_0,
        int id)
{
  const _GUID *v8; // r8
  __int64 v9; // rax
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r11
  const _GUID *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v17; // zf

  v8 = _a5;
  v9 = -1LL;
  v11 = 10LL;
  if ( _a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)&_a5->Data1 + v12) );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10LL;
  }
  v14 = _a4;
  if ( !_a5 )
    v8 = &EventDataCount;
  if ( _a4 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)&_a4->Data1 + v15) );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10LL;
  }
  if ( !_a4 )
    v14 = &EventDataCount;
  v17 = _a3 == 0LL;
  if ( _a3 )
  {
    do
      ++v9;
    while ( *((_WORD *)&_a3->Data1 + v9) );
    v11 = 2 * v9 + 2;
    v17 = _a3 == 0LL;
  }
  if ( v17 )
    _a3 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
    0x2Du,
    _a3,
    v11,
    v14,
    v16,
    v8,
    v13,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
