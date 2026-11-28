/*
 * XREFs of ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x18031060C
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x18030F978 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F4314 (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B978C (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF194 (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 */

__int64 __fastcall LaunchDisplaySwitchUI(struct IPopupBase *a1, const unsigned __int16 *a2, unsigned __int8 a3)
{
  int Instance; // ebx
  IUnknown *pUnk; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]

  v9 = 1;
  Instance = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v9) < 0 || v9 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
                (const WCHAR *)L"IsActive",
                0,
                (int *)&pUnk) >= 0
      && (_DWORD)pUnk )
    {
      v10 = 0LL;
      v12 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
        0x2Cu,
        0x2Bu);
      Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v12, &v10);
      if ( Instance >= 0 )
      {
        pUnk = 0LL;
        Instance = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(&v10, (__int64 *)&pUnk);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const char *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       0LL,
                       &word_180453F83[1],
                       0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
    }
    else
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_ProjectionUI,
                   0LL,
                   4u,
                   &GUID_483c2fd8_0508_47a0_8ab5_69ff5162c0fb,
                   (LPVOID *)&pUnk);
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, struct IPopupBase *, const unsigned __int16 *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       a1,
                       a2,
                       a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return (unsigned int)Instance;
}
