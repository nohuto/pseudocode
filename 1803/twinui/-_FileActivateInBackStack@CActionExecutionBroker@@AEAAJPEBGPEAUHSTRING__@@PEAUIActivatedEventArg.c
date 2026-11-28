/*
 * XREFs of ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1800A29FC
 * Callers:
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1800A24F0 (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1800A16AC (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 */

__int64 __fastcall CActionExecutionBroker::_FileActivateInBackStack(
        CActionExecutionBroker *this,
        IUnknown *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *punk)
{
  int Instance; // ebx
  IUnknown *v8; // rbx
  IUnknown *pUnk; // [rsp+40h] [rbp-41h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-39h] BYREF
  __int64 v12; // [rsp+50h] [rbp-31h] BYREF
  __int64 v13; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-19h] BYREF
  __int64 v16; // [rsp+80h] [rbp-1h]
  _BYTE v17[24]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+1Fh]

  v13 = 0LL;
  punkSite = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
               punk,
               &GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58,
               &v13);
  if ( Instance >= 0 )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_998d66a2_4a54_496c_9e18_268890860004,
                 (LPVOID *)&pUnk);
    if ( Instance >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v12);
      if ( Instance >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v17, (const WCHAR **)&punkSite);
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, v18);
        if ( Instance >= 0 )
        {
          punkSite = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
          IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkSite);
          IUnknown_SetSite(pUnk, punkSite);
          v8 = pUnk;
          v16 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.File", 0xDu, 0xCu);
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, __int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, int, unsigned int *))v8->__vftable[1].Release)(
                       v8,
                       a3,
                       v12,
                       v16,
                       a4,
                       0x1000000,
                       &v14);
          IUnknown_SetSite(pUnk, 0LL);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[2].QueryInterface)(punk, v14);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)Instance;
}
