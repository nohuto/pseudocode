/*
 * XREFs of WPP_SF_dSd @ 0x18039E66C
 * Callers:
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x18039A9E0 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dSd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const _GUID *Logger_0,
        int id)
{
  const _GUID *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = _a3;
  v6 = Logger_0;
  if ( Logger_0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)&Logger_0->Data1 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !Logger_0 )
    v6 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids, 0x12u, &v9, 4LL, v6, v8, &id, 4LL, 0LL);
}
