/*
 * XREFs of ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C9798
 * Callers:
 *     ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C85E4 (-ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801C9E64 (-_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Ac.c)
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C9F38 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 *     WPP_SF_Sd @ 0x1801CAD14 (WPP_SF_Sd.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x18021B5B0 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 */

__int64 __fastcall _ActivateMusicAppInBackStack(
        HSTRING hstrAppUserModelId,
        HSTRING__ *hstrExtensionId,
        HSTRING__ *hstrVerb,
        IShellItemArray *pShellItemArray,
        IUnknown *pUnkSite)
{
  const wchar_t *StringRawBuffer; // rdi
  HRESULT ActivatedEventArgs; // ebx
  const wchar_t *v11; // rax
  _MCGEN_TRACE_CONTEXT *v12; // rcx
  _MCGEN_TRACE_CONTEXT *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs> spActionArgs; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> spActivationInfo; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionExecutionBroker> spActionExecutionBroker; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spActivatedEventArgs; // [rsp+48h] [rbp-29h] BYREF
  Windows::ApplicationModel::Actions::IActionActivationInfo *ptr; // [rsp+50h] [rbp-21h] BYREF
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v20; // [rsp+58h] [rbp-19h] BYREF
  HSTRING__ *hstr; // [rsp+60h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+68h] [rbp-9h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      0x27u,
      WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      StringRawBuffer);
  }
  spActivatedEventArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  ActivatedEventArgs = _CreateActivatedEventArgs(hstrVerb, pShellItemArray, &spActivatedEventArgs.ptr_);
  if ( ActivatedEventArgs >= 0 )
  {
    spActionExecutionBroker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
    ActivatedEventArgs = CoCreateInstance(
                           &CLSID_ActionExecutionBroker,
                           0LL,
                           4u,
                           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                           (LPVOID *)&spActionExecutionBroker.ptr_);
    if ( ActivatedEventArgs >= 0 )
    {
      spActivationInfo.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
      v11 = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
      ActivatedEventArgs = _CreateActivationInfo(v11, pShellItemArray, &spActivationInfo.ptr_);
      if ( ActivatedEventArgs >= 0 )
      {
        IUnknown_SetSite(spActivationInfo.ptr_, pUnkSite);
        spActionArgs.ptr_ = 0LL;
        v22.hstr_ = 0LL;
        ptr = spActivationInfo.ptr_;
        v20 = spActivatedEventArgs.ptr_;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"Windows.Music.Play", 0x13u, 0x12u);
        hstr = v22.hstr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
        ActivatedEventArgs = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                               &spActionArgs.ptr_,
                               &hstr,
                               &v20,
                               &ptr);
        if ( ActivatedEventArgs >= 0 )
        {
          ActivatedEventArgs = spActionArgs.ptr_->put_AppUserModelId(spActionArgs.ptr_, hstrAppUserModelId);
          if ( ActivatedEventArgs >= 0 )
          {
            ActivatedEventArgs = spActionArgs.ptr_->put_AppExtensionId(spActionArgs.ptr_, hstrExtensionId);
            if ( ActivatedEventArgs >= 0 )
            {
              if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z(v12, &BackStackMusicPlay_Activate_App_Start, StringRawBuffer);
              ActivatedEventArgs = spActionExecutionBroker.ptr_->Execute(
                                     spActionExecutionBroker.ptr_,
                                     spActionArgs.ptr_);
              if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z(v13, &BackStackMusicPlay_Activate_App_Stop, StringRawBuffer);
            }
          }
        }
        IUnknown_SetSite(spActivationInfo.ptr_, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 22),
      0x28u,
      WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
      StringRawBuffer,
      ActivatedEventArgs);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spActivatedEventArgs);
  return (unsigned int)ActivatedEventArgs;
}
