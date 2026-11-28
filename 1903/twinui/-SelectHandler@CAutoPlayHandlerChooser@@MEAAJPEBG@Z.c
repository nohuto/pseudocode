/*
 * XREFs of ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016FE40
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180176DBC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180177CB4 (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801781CC (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016EE98 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801723FC (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SelectHandler(CAutoPlayHandlerChooser *this, const wchar_t *pszHandler)
{
  AutoPlayTile *v3; // rax
  AutoPlayTile *v4; // rbx
  IAutoplayHandler *v5; // rsi
  IAutoplayHandler *pSelectedHandler; // [rsp+38h] [rbp+10h] BYREF

  if ( pszHandler && (v3 = CAutoPlayHandlerChooser::_TileFromID(this, pszHandler), (v4 = v3) != 0LL) )
  {
    pSelectedHandler = 0LL;
    AutoPlayTile::GetHandler(v3, &pSelectedHandler);
    v5 = pSelectedHandler;
    if ( pSelectedHandler )
    {
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
        (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spSelectedHandler,
        (ISplashScreen *)pSelectedHandler);
      v5->Release(v5);
    }
    v4->SetKeyFocus(v4);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSelectedHandler);
  }
  return 0LL;
}
