/*
 * XREFs of ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x18012BB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppCrusher::PopupDismissed(CAppCrusher *this, int fCanceled)
{
  bool *p_fWasClosedAsMultiView; // rdi
  IUnknown *v4; // rcx
  Microsoft::WRL::ComPtr<IShellTaskScheduler> *p_spCloseEventTaskScheduler; // rbx

  p_fWasClosedAsMultiView = &this->_info.fWasClosedAsMultiView;
  v4 = *(IUnknown **)&this->_info.fWasClosedAsMultiView;
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_fWasClosedAsMultiView);
    p_spCloseEventTaskScheduler = &this->_spCloseEventTaskScheduler;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spCloseEventTaskScheduler);
    LODWORD(p_spCloseEventTaskScheduler[2].ptr_) = 0;
    HIDWORD(p_spCloseEventTaskScheduler[2].ptr_) = 0;
    LODWORD(p_spCloseEventTaskScheduler[1].ptr_) = 10;
    HIDWORD(p_spCloseEventTaskScheduler[1].ptr_) = 11;
    LOBYTE(p_spCloseEventTaskScheduler[3].ptr_) = 0;
  }
}
