/*
 * XREFs of ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x1802ADE20
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802AD880 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall CAppListTileElement::PopulateTileEvent(CAppListTileElement *this, TileEvent *pEvent)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v4; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v5; // [rsp+30h] [rbp+8h] BYREF

  memset_0(pEvent, 0, sizeof(TileEvent));
  pEvent->pszAppId = (const wchar_t *)this->_pDeferCycle;
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&pEvent->spExtensionItem,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_iPCTail);
  pEvent->pszActivationParameters = pszStatus;
  v4 = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)&this->_iGCSlot;
  v5.ptr_ = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  v5.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pEvent->spShellItem.ptr_;
  pEvent->spShellItem.ptr_ = (IShellItem *)v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v5);
}
