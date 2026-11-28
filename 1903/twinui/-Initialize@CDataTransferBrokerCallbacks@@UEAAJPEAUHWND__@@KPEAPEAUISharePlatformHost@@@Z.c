/*
 * XREFs of ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x180389EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x180388324 (--$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YA.c)
 *     WPP_SF_qdq @ 0x18038B6CC (WPP_SF_qdq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::Initialize(
        CDataTransferBrokerCallbacks *this,
        HWND__ *hwndSource,
        unsigned int dwSourcePID,
        ISharePlatformHost **ppSharePlatformHost)
{
  unsigned int Logger; // ebx
  __int64 v7; // rcx
  unsigned __int16 v8; // dx
  const _GUID *v9; // r8

  this->refCount_.refCount = (unsigned __int64)hwndSource;
  LODWORD(this->_spScreenshotDataPackage.ptr_) = dwSourcePID;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->gap48);
  Logger = 0;
  *ppSharePlatformHost = *(ISharePlatformHost **)&this->gap48;
  if ( (unsigned int)WinSqmIsOptedIn(v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this->_newTarget.guidId.Data4);
    Logger = Microsoft::WRL::Details::MakeAndInitialize<CShareCharmSQMWriter,IShareCharmSqmWriter,>((IShareCharmSqmWriter **)this->_newTarget.guidId.Data4);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v8,
      v9,
      &this[-1]._newTarget.gpTargetFrameWindow,
      Logger,
      this->refCount_.ifHighBitIsSetThenShiftLeftToYieldPointerToWeakReference);
  }
  return Logger;
}
