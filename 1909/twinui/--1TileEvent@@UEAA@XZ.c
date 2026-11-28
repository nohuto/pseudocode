/*
 * XREFs of ??1TileEvent@@UEAA@XZ @ 0x18013BD74
 * Callers:
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x18013BDF0 (--_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z.c)
 *     ??_GTileContextMenuEvent@@UEAAPEAXI@Z @ 0x18013BF00 (--_GTileContextMenuEvent@@UEAAPEAXI@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802AC6D0 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x1802B0CE8 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall TileEvent::~TileEvent(TileEvent *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &CAudioSrvMonitor::`vftable';
}
