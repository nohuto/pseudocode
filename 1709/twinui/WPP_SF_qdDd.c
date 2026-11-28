/*
 * XREFs of WPP_SF_qdDd @ 0x1801CAF10
 * Callers:
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801C8FB0 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdDd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        int _a4,
        unsigned int Logger_0,
        int id)
{
  const void *v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = _a3;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
    0x17u,
    &v7,
    8LL,
    &_a4,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
