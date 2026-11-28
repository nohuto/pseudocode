/*
 * XREFs of ?CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801354E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___ @ 0x180065AA4 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::CreateLaunchActivationArgs(
        HostedApplicationExperienceManager *this,
        const wchar_t *arguments,
        const wchar_t *tileId,
        IInspectable **value)
{
  HRESULT v6; // edx
  _APTTYPE v7; // ecx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> launchArgs; // [rsp+20h] [rbp-39h] BYREF
  HSTRING__ *v13; // [rsp+28h] [rbp-31h] BYREF
  HSTRING__ *hstring; // [rsp+30h] [rbp-29h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_999dc00085dcb4e97168c8687495f75d> dwCallingContext; // [rsp+38h] [rbp-21h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h]
  Windows::Internal::StringReference v17; // [rsp+50h] [rbp-9h] BYREF
  Windows::Internal::StringReference v18; // [rsp+70h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v16 = -2LL;
  *value = 0LL;
  launchArgs.ptr_ = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper(&v17, tileId);
  hstring = v17._hstring;
  Windows::Internal::StringReference::_ConstructorHelper(&v18, arguments);
  v13 = v18._hstring;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchArgs);
  dwCallingContext.tParam1 = &v13;
  dwCallingContext.tParam2 = &hstring;
  v8 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___(
         v7,
         v6,
         &launchArgs.ptr_,
         &dwCallingContext);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = launchArgs.ptr_->QueryInterface(launchArgs.ptr_, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)value);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 398;
  }
  else
  {
    v10 = 397;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v8);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchArgs);
  return v9;
}
