/*
 * XREFs of ??1CTransportControlsManager@@QEAA@XZ @ 0x18040C73C
 * Callers:
 *     ??1CTransportControlsElement@@QEAA@XZ @ 0x1804077D4 (--1CTransportControlsElement@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040F278 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CTransportControlsManager::~CTransportControlsManager(CTransportControlsManager *this)
{
  _TP_TIMER *ptpTimerRefresh; // rcx
  shell::TaskScheduler *obj; // rcx

  ptpTimerRefresh = this->_ptpTimerRefresh;
  if ( ptpTimerRefresh )
  {
    if ( IsThreadpoolTimerSet(ptpTimerRefresh) )
    {
      SetThreadpoolTimer(this->_ptpTimerRefresh, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(this->_ptpTimerRefresh, 1);
    }
    CloseThreadpoolTimer(this->_ptpTimerRefresh);
  }
  CTransportControlsManager::UnregisterWithSessionManager(this);
  this->_spScheduler._obj->_pScheduler->RemoveTasks(this->_spScheduler._obj->_pScheduler, &GUID_NULL, -1uLL, 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_sessionInteractionToken);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spShellServiceProvider);
  obj = this->_spScheduler._obj;
  this->_spScheduler._obj = 0LL;
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spImageValidator);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCachedAppDisplayName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCachedLastAppId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCachedPackageFullName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSMEventHandler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCurrentMediaPlaybackDataSource);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCurrentSession);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSessionManager);
}
