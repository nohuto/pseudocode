/*
 * XREFs of ??1TileEvent@@UEAA@XZ @ 0x18013D4D8
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180009570 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x18013D520 (--_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z.c)
 *     ??_GTileContextMenuEvent@@UEAAPEAXI@Z @ 0x18013D630 (--_GTileContextMenuEvent@@UEAAPEAXI@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x180280C4C (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TileEvent::~TileEvent(TileEvent *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &pplx::details::_Chore::`vftable';
}
