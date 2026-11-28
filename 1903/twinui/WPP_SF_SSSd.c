/*
 * XREFs of WPP_SF_SSSd @ 0x18043640C
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180435318 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSSd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const _GUID *_a3,
        const _GUID *_a4,
        const _GUID *Logger_0,
        int id)
{
  const _GUID *v7; // r8
  __int64 v8; // rdx
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // r11
  const _GUID *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  bool v16; // zf

  v7 = Logger_0;
  v8 = -1LL;
  v10 = 10LL;
  if ( Logger_0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)&Logger_0->Data1 + v11) );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  v13 = _a4;
  if ( !Logger_0 )
    v7 = &EventDataCount;
  if ( _a4 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( *((_WORD *)&_a4->Data1 + v14) );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10LL;
  }
  if ( !_a4 )
    v13 = &EventDataCount;
  v16 = _a3 == 0LL;
  if ( _a3 )
  {
    do
      ++v8;
    while ( *((_WORD *)&_a3->Data1 + v8) );
    v10 = 2 * v8 + 2;
    v16 = _a3 == 0LL;
  }
  if ( v16 )
    _a3 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
    0x2Cu,
    _a3,
    v10,
    v13,
    v15,
    v7,
    v12,
    &id,
    4LL,
    0LL);
}
