/*
 * XREFs of ?OnError@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18039AE80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x18038BEBC (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1803930C8 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18039D438 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::OnError(CPlayToErrorToastHandler *this)
{
  unsigned __int64 v2; // rdx
  HANDLE Mutex; // rdi
  HRESULT v4; // eax
  wchar_t *pszStringData; // rcx
  unsigned __int16 v6; // r8
  wchar_t *v7; // rax
  wchar_t v9; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *plen; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwShared; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszBody; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+78h] [rbp-88h] BYREF
  WCHAR rgchMutexName[264]; // [rsp+90h] [rbp-70h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwShared, &this->_srwLock.SRWLock_);
  if ( _GetMutexName(rgchMutexName, v2, this->_spszDeviceId._pszStringData, this->_spszAppId._pszStringData) >= 0 )
  {
    Mutex = CreateMutexExW(0LL, rgchMutexName, 1u, 0x110001u);
    v4 = Mutex ? 0 : ResultFromKnownLastError();
    if ( v4 >= 0 )
    {
      if ( GetLastError() != 183 )
      {
        memset(&spszAppName, 0, sizeof(spszAppName));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppName);
        pszStringData = this->_spszAppId._pszStringData;
        spszAppName._cchStringData = -1LL;
        spszAppName._cchStringDataCapacity = -1LL;
        if ( (int)GenerateAppNameFromAppId(pszStringData, Short, &spszAppName._pszStringData) >= 0 )
        {
          memset(&spszTitle, 0, sizeof(spszTitle));
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HMODULE)&CLSID_OpenControlPanel,
                 0x2551u,
                 v6,
                 (const wchar_t **)&plen,
                 &v9)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &spszTitle,
                      plen,
                      v9) >= 0 )
          {
            v7 = this->_spszDeviceName._pszStringData;
            memset(&spszBody, 0, sizeof(spszBody));
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                        &spszBody,
                        (HMODULE)&CLSID_OpenControlPanel,
                        0x2552u,
                        spszAppName._pszStringData,
                        v7) >= 0 )
              ShowToast(
                spszTitle._pszStringData,
                spszBody._pszStringData,
                (Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszBody);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
        }
        ReleaseMutex(Mutex);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppName);
      }
      CloseHandle(Mutex);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwShared);
  return 0LL;
}
