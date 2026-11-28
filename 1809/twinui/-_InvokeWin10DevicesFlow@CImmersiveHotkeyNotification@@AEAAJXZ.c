/*
 * XREFs of ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18024C6D8
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1802458E4 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180080EF8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010FF00 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x180243C20 (--$As@UIDeviceDiscoveryAndPairingBroker@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtr.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(CImmersiveHotkeyNotification *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  int v6; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v6 = 1;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
              (const WCHAR *)L"IsActive",
              0,
              &v6) >= 0
    && !v6 )
  {
    return 2147500033LL;
  }
  v8 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"DevicesFlow.DeviceDiscoveryAndPairingBroker",
    0x2Cu,
    0x2Bu);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v10, &v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    pUnk = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(&v8, (__int64 *)&pUnk);
    v3 = v4;
    if ( v4 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, const char *))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             1LL,
             &word_1804A8493[1]);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v3 = 0;
        goto LABEL_12;
      }
      v5 = 992LL;
    }
    else
    {
      v5 = 990LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v4);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3DC,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v2);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v8);
  return v3;
}
