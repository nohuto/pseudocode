/*
 * XREFs of WPP_SF_qd @ 0x18038B67C
 * Callers:
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18038AB2C (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803B05F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ??1CNowPlayingSessionInfo@@UEAA@XZ @ 0x1804012D8 (--1CNowPlayingSessionInfo@@UEAA@XZ.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1804085B4 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qd(unsigned __int64 Logger, unsigned __int16 id, const _GUID *TraceGuid, const void *_a1)
{
  const void *v4; // [rsp+78h] [rbp+20h] BYREF

  v4 = _a1;
  EtwTraceMessage(Logger, 43LL, TraceGuid, id, &v4);
}
