/*
 * XREFs of ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801190C8
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801187AC (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180118FC8 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_ShowOpenWith(
        const wchar_t *pszActionName,
        HWND__ *hwnd,
        IMMERSIVE_OPENWITH_FLAGS flags,
        wchar_t **ppszProgId)
{
  int Instance; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProtocol; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveOpenWithUI> spOpenWithUI; // [rsp+88h] [rbp+20h] BYREF

  *ppszProgId = 0LL;
  spOpenWithUI.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOpenWithUI);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveOpenWithUI,
               0LL,
               1u,
               &GUID_ce149b23_5941_4079_9223_52c0a991ec48,
               (LPVOID *)&spOpenWithUI.ptr_);
  if ( Instance >= 0 )
  {
    memset(&spszProtocol, 0, sizeof(spszProtocol));
    Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 &spszProtocol,
                 (wchar_t *)L"%s:",
                 pszActionName);
    if ( Instance >= 0 )
      Instance = spOpenWithUI.ptr_->CreateAndShow(spOpenWithUI.ptr_, hwnd, spszProtocol._pszStringData, flags);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProtocol);
    if ( Instance >= 0 )
      Instance = CActionExecutionBroker::s_GetProgIdFromRegistration(pszActionName, ppszProgId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOpenWithUI);
  return (unsigned int)Instance;
}
