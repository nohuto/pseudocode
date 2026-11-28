/*
 * XREFs of ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801542D0
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x18015AF5C (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18015BB34 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x18015BE54 (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x18015C36C (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x180153338 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801568B4 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SelectHandler(CAutoPlayHandlerChooser *this, const unsigned __int16 *a2)
{
  AutoPlayTile *v3; // rax
  AutoPlayTile *v4; // rbx
  struct IAutoplayHandler *v5; // rsi
  struct IAutoplayHandler *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && (v3 = CAutoPlayHandlerChooser::_TileFromID(this, a2), (v4 = v3) != 0LL) )
  {
    v7 = 0LL;
    AutoPlayTile::GetHandler(v3, &v7);
    v5 = v7;
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 30, (__int64)v7);
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(AutoPlayTile *))(*(_QWORD *)v4 + 168LL))(v4);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  }
  return 0LL;
}
