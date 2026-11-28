/*
 * XREFs of WPP_SF_ddSSqd @ 0x18039E714
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_ddSSqd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        const _GUID *_a5,
        const _GUID *_a6,
        const void *Logger_0,
        int id)
{
  const _GUID *v9; // r8
  __int64 v10; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  const _GUID *v15; // rcx
  bool v16; // zf
  int v17; // [rsp+B8h] [rbp+20h] BYREF

  v17 = _a3;
  v9 = _a6;
  v10 = -1LL;
  v12 = 10LL;
  if ( _a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)&_a6->Data1 + v13) );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10LL;
  }
  v15 = _a5;
  if ( !_a6 )
    v9 = &EventDataCount;
  v16 = _a5 == 0LL;
  if ( _a5 )
  {
    do
      ++v10;
    while ( *((_WORD *)&_a5->Data1 + v10) );
    v12 = 2 * v10 + 2;
    v16 = _a5 == 0LL;
  }
  if ( v16 )
    v15 = &EventDataCount;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
    0xCu,
    &v17,
    4LL,
    &_a4,
    4LL,
    v15,
    v12,
    v9,
    v14,
    &Logger_0,
    8LL,
    &id,
    4LL,
    0LL);
}
