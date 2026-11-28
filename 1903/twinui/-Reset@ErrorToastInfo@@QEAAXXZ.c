/*
 * XREFs of ?Reset@ErrorToastInfo@@QEAAXXZ @ 0x18038D004
 * Callers:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038D0EC (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall ErrorToastInfo::Reset(ErrorToastInfo *this)
{
  _TP_TIMER *ptpTimer; // rcx

  this->state = None;
  ptpTimer = this->ptpTimer;
  if ( ptpTimer )
  {
    CloseThreadpoolTimer(ptpTimer);
    this->ptpTimer = 0LL;
  }
  this->fIsTimerRunning = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->spszErrorApp);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->spszErrorItem);
  this->guidErrorRSI = GUID_NULL;
  this->ullLastToastTime = GetTickCount64();
}
