/*
 * XREFs of ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038D0EC
 * Callers:
 *     _lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_ @ 0x18038CD00 (_lambda_f795b398bce3d67861a5d022c6b5ace7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1803054EC (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x18038BEBC (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?Reset@ErrorToastInfo@@QEAAXXZ @ 0x18038D004 (-Reset@ErrorToastInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CRunningShareUI::_ShowToast(
        CRunningShareUI *this,
        __MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001 uxSurfaceError)
{
  int SystemToastPrompt; // edi
  IImmersiveWindowManager *ptr; // rbx
  __int64 v6; // rax
  char *v7; // rsi
  __int128 v8; // xmm6
  int v9; // eax
  const wchar_t *v10; // rcx
  int v11; // eax
  IShareAndDevicesFlow *v12; // rbx
  IShareAndDevicesFlow_vtbl *v13; // rdi
  HWND DesktopWindow; // rax
  Microsoft::WRL::ComPtr<IActionSpaceFlow> spActionSpaceFlow; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IShareAndDevicesFlow> spSADF; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<ISystemToastPrompt> spSTP; // [rsp+48h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> promptResult; // [rsp+50h] [rbp-61h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+58h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+60h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszBody; // [rsp+78h] [rbp-39h] BYREF
  __int64 v23; // [rsp+90h] [rbp-21h]
  __int64 v24; // [rsp+98h] [rbp-19h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+7h]

  promptResult.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&promptResult);
  SystemToastPrompt = GetSystemToastPrompt((ISystemToastPrompt **)&promptResult);
  if ( SystemToastPrompt >= 0 )
  {
    spActionSpaceFlow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionSpaceFlow);
    ptr = promptResult.ptr_;
    SystemToastPrompt = ((__int64 (__fastcall *)(IImmersiveWindowManager *, __int64, Microsoft::WRL::ComPtr<IActionSpaceFlow> *))promptResult.ptr_->__vftable[1].AddRef)(
                          promptResult.ptr_,
                          5LL,
                          &spActionSpaceFlow);
    if ( SystemToastPrompt < 0 )
    {
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionSpaceFlow);
      goto LABEL_36;
    }
    spszTitle._cchStringData = 0LL;
    spszTitle._cchStringDataCapacity = 0LL;
    spszBody._pszStringData = 0LL;
    SystemToastPrompt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszTitle._cchStringData,
                          (HMODULE)&CLSID_OpenControlPanel,
                          0x254Au);
    if ( SystemToastPrompt >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&spszBody._cchStringData,
        (const wchar_t *)spszTitle._cchStringData);
      SystemToastPrompt = ((__int64 (__fastcall *)(IImmersiveWindowManager *, IActionSpaceFlow *, __int64, unsigned __int64))ptr->__vftable[1].Release)(
                            ptr,
                            spActionSpaceFlow.ptr_,
                            1LL,
                            spszBody._cchStringData);
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&spszTitle,
      &this->_srwlock.SRWLock_);
    v6 = 56LL;
    if ( uxSurfaceError != SUS_SHARE )
      v6 = 176LL;
    v7 = (char *)this + v6;
    v8 = *((_OWORD *)v7 + 5);
    if ( SystemToastPrompt < 0 )
    {
LABEL_25:
      ErrorToastInfo::Reset((ErrorToastInfo *)v7);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spszTitle);
      if ( SystemToastPrompt >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          (Microsoft::WRL::Wrappers::HStringReference *)&spszBody._cchStringData,
          L"Windows.SystemToast.Share",
          0x1Au,
          0x19u);
        SystemToastPrompt = ((__int64 (__fastcall *)(IImmersiveWindowManager *, IActionSpaceFlow *, __int64, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))ptr->GetDefaultApplication)(
                              ptr,
                              spActionSpaceFlow.ptr_,
                              v24,
                              &lock);
        if ( SystemToastPrompt >= 0 && !LODWORD(lock.sync_) )
        {
          spSADF.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSADF);
          SystemToastPrompt = CoCreateInstance(
                                (const IID *const)(v7 + 104),
                                0LL,
                                4u,
                                &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                                (LPVOID *)&spSADF.ptr_);
          if ( SystemToastPrompt >= 0 )
          {
            spSTP.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSTP);
            SystemToastPrompt = spSADF.ptr_->QueryInterface(
                                  spSADF.ptr_,
                                  &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
                                  (void **)&spSTP);
            if ( SystemToastPrompt >= 0 )
            {
              *(_OWORD *)&spszAppName._cchStringData = v8;
              SystemToastPrompt = ((__int64 (__fastcall *)(ISystemToastPrompt *, __int64, unsigned __int64 *))spSTP.ptr_->ShowToastPrompt)(
                                    spSTP.ptr_,
                                    1LL,
                                    &spszAppName._cchStringData);
              if ( SystemToastPrompt >= 0 )
              {
                v12 = spSADF.ptr_;
                v13 = spSADF.ptr_->__vftable;
                DesktopWindow = GetDesktopWindow();
                SystemToastPrompt = ((__int64 (__fastcall *)(IShareAndDevicesFlow *, _QWORD, HWND))v13->SetFlowParams)(
                                      v12,
                                      0LL,
                                      DesktopWindow);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSTP);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSADF);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spszTitle);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszTitle._cchStringData);
      goto LABEL_35;
    }
    spszBody._cchStringData = 0LL;
    spszBody._cchStringDataCapacity = 0LL;
    v23 = 0LL;
    if ( uxSurfaceError == SUS_SHARE )
    {
      if ( *(_DWORD *)v7 != 3 )
      {
        spszAppName._cchStringData = 0LL;
        spszAppName._cchStringDataCapacity = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
        v10 = (const wchar_t *)*((_QWORD *)v7 + 4);
        spszAppName._cchStringDataCapacity = -1LL;
        v26 = -1LL;
        SystemToastPrompt = GenerateAppNameFromAppId(v10, Short, (wchar_t **)&spszAppName._cchStringData);
        if ( SystemToastPrompt >= 0 )
        {
          if ( *(_DWORD *)v7 == 2 )
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBody._cchStringData,
                    (HMODULE)&CLSID_OpenControlPanel,
                    0x254Cu,
                    spszAppName._cchStringData);
          else
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBody._cchStringData,
                    (HMODULE)&CLSID_OpenControlPanel,
                    0x254Bu,
                    *((_QWORD *)v7 + 7),
                    spszAppName._cchStringData);
          SystemToastPrompt = v11;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
        goto LABEL_22;
      }
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBody._cchStringData,
             (HMODULE)&CLSID_OpenControlPanel,
             0x254Du);
    }
    else if ( *(_DWORD *)v7 == 3 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBody._cchStringData,
             (HMODULE)&CLSID_OpenControlPanel,
             0x254Fu);
    }
    else
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBody._cchStringData,
             (HMODULE)&CLSID_OpenControlPanel,
             0x254Eu,
             *((_QWORD *)v7 + 7));
    }
    SystemToastPrompt = v9;
LABEL_22:
    if ( SystemToastPrompt >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&spszAppName._cchStringData,
        (const wchar_t *)spszBody._cchStringData);
      SystemToastPrompt = ((__int64 (__fastcall *)(IImmersiveWindowManager *, IActionSpaceFlow *, __int64, unsigned __int64))ptr->__vftable[1].Release)(
                            ptr,
                            spActionSpaceFlow.ptr_,
                            2LL,
                            spszAppName._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszBody._cchStringData);
    goto LABEL_25;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&promptResult);
  return (unsigned int)SystemToastPrompt;
}
