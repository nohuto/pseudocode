/*
 * XREFs of WPP_SF_SSSd @ 0x180494AFC
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180493A3C (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSSd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const wchar_t *_a3,
        const wchar_t *_a4,
        const wchar_t *Logger_0,
        int id)
{
  const wchar_t *v7; // r8
  __int64 v8; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx

  v7 = Logger_0;
  v8 = -1LL;
  if ( Logger_0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( Logger_0[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = _a4;
  if ( !Logger_0 )
    v7 = L"NULL";
  if ( _a4 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( _a4[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !_a4 )
    v13 = L"NULL";
  if ( _a3 )
  {
    do
      ++v8;
    while ( _a3[v8] );
    v16 = v8 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  v17 = 2 * v16;
  if ( !_a3 )
    _a3 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
    0x2Cu,
    _a3,
    v17,
    v13,
    2 * v15,
    v7,
    2 * v12,
    &id,
    4LL,
    0LL);
}
