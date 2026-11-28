/*
 * XREFs of WPP_SF_dSSd @ 0x18039E588
 * Callers:
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039DCCC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dSSd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const _GUID *_a4,
        const _GUID *Logger_0,
        int id)
{
  const _GUID *v7; // r8
  __int64 v8; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  const _GUID *v13; // rcx
  bool v14; // zf
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = _a3;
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
  v14 = _a4 == 0LL;
  if ( _a4 )
  {
    do
      ++v8;
    while ( *((_WORD *)&_a4->Data1 + v8) );
    v10 = 2 * v8 + 2;
    v14 = _a4 == 0LL;
  }
  if ( v14 )
    v13 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
    0x15u,
    &v15,
    4LL,
    v13,
    v10,
    v7,
    v12,
    &id,
    4LL,
    0LL);
}
