/*
 * XREFs of WPP_SF_SSSdd @ 0x180494C04
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180493A3C (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSSdd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const wchar_t *_a3,
        const wchar_t *_a4,
        const wchar_t *_a5,
        int Logger_0,
        int id)
{
  const wchar_t *v8; // r8
  __int64 v9; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  const wchar_t *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax

  v8 = _a5;
  v9 = -1LL;
  if ( _a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( _a5[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = _a4;
  if ( !_a5 )
    v8 = L"NULL";
  if ( _a4 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( _a4[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !_a4 )
    v14 = L"NULL";
  if ( _a3 )
  {
    do
      ++v9;
    while ( _a3[v9] );
    v17 = v9 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  v18 = 2 * v16;
  v19 = 2 * v17;
  v20 = 2 * v13;
  if ( !_a3 )
    _a3 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
    0x2Du,
    _a3,
    v19,
    v14,
    v18,
    v8,
    v20,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
