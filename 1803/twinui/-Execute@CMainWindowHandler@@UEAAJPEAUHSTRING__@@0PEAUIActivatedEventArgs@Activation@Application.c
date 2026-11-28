/*
 * XREFs of ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1800A3510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1800A16AC (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1800A3734 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 */

__int64 __fastcall CMainWindowHandler::Execute(
        CMainWindowHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v8; // rsi
  int Instance; // ebx
  IUnknown *v10; // rdi
  ImmersiveAssociationHelpers *StringRawBuffer; // rbx
  const unsigned __int16 *v12; // rax
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punkSite; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *v17; // [rsp+58h] [rbp-8h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v8 = a5;
  Instance = (**(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, IUnknown **))a5)(
               a5,
               &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
               &v17);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_998d66a2_4a54_496c_9e18_268890860004,
                 (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      punkSite = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
      v10 = v17;
      StringRawBuffer = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(a3, 0LL);
      v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
      Instance = GetMainWindowViewPreferenceSite(v10, v12, StringRawBuffer, &punkSite);
      if ( Instance >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        CoAllowSetForegroundWindow(punk, 0LL);
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v15);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, _DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))punk->__vftable[1].AddRef)(
                       punk,
                       a3,
                       v15,
                       a2,
                       a4,
                       0,
                       &a5);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, _QWORD))(*(_QWORD *)v8 + 48LL))(
                         v8,
                         (unsigned int)a5);
        }
        IUnknown_SetSite(punk, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)Instance;
}
