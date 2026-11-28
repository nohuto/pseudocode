/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x18016CF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180064FB8 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18016BDDC (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_7f4369e608af8886b134a1df59eeb681___ @ 0x18016C08C (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows-.c)
 */

__int64 __fastcall CAutoPlayUI::LaunchDeviceHandler(
        CAutoPlayUI *this,
        const wchar_t *pszExtensionID,
        const wchar_t *pszDeviceID,
        const wchar_t *pszVerb)
{
  IApplicationActivationManagerPriv *ptr; // rbx
  int Instance; // edi
  HRESULT v7; // edx
  _APTTYPE v8; // ecx
  const _GUID *v9; // r8
  const _GUID *v10; // r8
  const wchar_t **tParam1; // rsi
  IApplicationActivationManagerPriv *v12; // rdi
  _QWORD *v13; // rax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> spaamp; // [rsp+48h] [rbp-29h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_7f4369e608af8886b134a1df59eeb681> dwCallingContext; // [rsp+50h] [rbp-21h] BYREF
  Windows::Internal::StringReference strExtensionId; // [rsp+60h] [rbp-11h] BYREF
  Windows::Internal::StringReference v18; // [rsp+88h] [rbp+17h] BYREF
  const wchar_t *v19; // [rsp+E8h] [rbp+77h] BYREF
  const wchar_t *v20; // [rsp+F0h] [rbp+7Fh] BYREF

  v20 = pszVerb;
  v19 = pszDeviceID;
  Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&spaamp);
  ptr = spaamp.ptr_;
  if ( spaamp.ptr_ )
  {
    spaamp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaamp);
    dwCallingContext.tParam1 = &v19;
    dwCallingContext.tParam2 = &v20;
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_7f4369e608af8886b134a1df59eeb681___(
                 v8,
                 v7,
                 (Windows::ApplicationModel::Activation::IActivatedEventArgs **)&spaamp,
                 &dwCallingContext);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&strExtensionId._header,
        pszExtensionID);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveAutoPlay_DeviceAutoPlay_Start, v9);
      dwCallingContext.tParam1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dwCallingContext);
      Instance = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_998d66a2_4a54_496c_9e18_268890860004,
                   (LPVOID *)&dwCallingContext.tParam1);
      if ( Instance >= 0 )
      {
        tParam1 = dwCallingContext.tParam1;
        v12 = spaamp.ptr_;
        Windows::Internal::StringReference::StringReference(&v18, (const wchar_t (*)[15])L"Windows.Device");
        Instance = (*((__int64 (__fastcall **)(const wchar_t **, void *, IApplicationActivationManagerPriv *, _QWORD, IApplicationActivationManagerPriv *, _DWORD, Windows::Internal::StringReference *))*tParam1
                    + 5))(
                     tParam1,
                     strExtensionId._header.Reserved.Reserved1,
                     ptr,
                     *v13,
                     v12,
                     0,
                     &strExtensionId);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveAutoPlay_DeviceAutoPlay_Stop, v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dwCallingContext);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spaamp);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
