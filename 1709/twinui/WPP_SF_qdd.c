/*
 * XREFs of WPP_SF_qdd @ 0x1801CAF7C
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801C8D70 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803DC260 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdd(
        TRACEHANDLE Logger,
        unsigned __int16 TraceGuid,
        const _GUID *_a1,
        const void *_a2,
        int _a3,
        int Logger_0)
{
  const void *v6; // [rsp+88h] [rbp+20h] BYREF

  v6 = _a2;
  TraceMessage(Logger, 0x2Bu, _a1, 0x19u, &v6, 8LL, &_a3, 4LL, &Logger_0, 4LL, 0LL);
}
