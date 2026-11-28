/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18000FDB4 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18000FE04 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010084 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x18001011C (ShellPositionerHelpers--PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___.c)
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z @ 0x180010670 (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x180010774 (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180010900 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180010998 (--1-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180010A10 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180010A58 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180011204 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800115EC (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18008B734 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18012CEDC (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS acInput,
        APPCRUSHER_SOURCE acSource,
        APPCRUSHER_CLOSE_OPTIONS acCloseOptions,
        unsigned int telemetryCookie)
{
  unsigned __int64 v9; // r13
  HRESULT CurrentApartmentId; // edi
  bool v11; // r8
  APPCRUSHER_CLOSE_OPTIONS v12; // r8d
  AppCrusherCloseResult v13; // ebx
  int v14; // eax
  int v15; // ebx
  bool v16; // r15
  IUnknown *ptr; // rcx
  signed __int32 v18; // esi
  HRESULT v19; // edx
  bool fWasClosedAsMultiView; // [rsp+30h] [rbp-D0h] BYREF
  PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+38h] [rbp-C8h] BYREF
  AppCrusherCloseResult closeResult; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationTerminator> terminator; // [rsp+48h] [rbp-B8h] BYREF
  bool v26; // [rsp+50h] [rbp-B0h]
  AC_CLOSE_INFO info; // [rsp+58h] [rbp-A8h] BYREF
  AppCloseTelemetry::ShellAppCrusherCloseApp activity; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+208h] [rbp+108h]

  ptcf = acInput;
  v9 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spView);
  if ( CurrentApartmentId < 0 )
    goto LABEL_31;
  if ( LODWORD(spView.ptr_) != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
LABEL_31:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShellAppCrusherCloseApp",
    v11);
  activity.__vftable = (AppCloseTelemetry::ShellAppCrusherCloseApp_vtbl *)AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  AppCloseTelemetry::ShellAppCrusherCloseApp::StartActivity(&activity, telemetryCookie);
  CAppCrusher::_PreAppClosing(this, pImmApp, v12, &closeResult, &fWasClosedAsMultiView);
  v13 = closeResult;
  info.spImmApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info);
  info.fWasClosedAsMultiView = 0;
  *(__m128i *)&info.acInput = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&info.spImmApp, pImmApp);
  info.acInput = ptcf;
  info.fWasClosedAsMultiView = fWasClosedAsMultiView;
  info.acSource = acSource;
  info.acCloseOptions = acCloseOptions;
  info.result = v13;
  v14 = CAppCrusher::_HandleConfirmAppClose(this, pImmApp, (unsigned int)acCloseOptions, telemetryCookie);
  v15 = v14;
  if ( v14 != -2147483638 )
  {
    v16 = 1;
    if ( v14 < 0 )
      goto LABEL_19;
    spView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
    if ( (int)ApplicationViewHelpers::GetViewForApplication(this->_spunkSite.ptr_, pImmApp, &spView.ptr_) >= 0 )
    {
      if ( (acCloseOptions & 1) != 0
        || spView.ptr_->GetVisibility(spView.ptr_, (int *)&ptcf) < 0
        || (fWasClosedAsMultiView = 1, ptcf == PT_TC_NONE) )
      {
        fWasClosedAsMultiView = 0;
      }
      terminator.ptr_ = (IImmersiveApplicationTerminator *)spView.ptr_;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&terminator);
      ptr = this->_spunkSite.ptr_;
      v26 = fWasClosedAsMultiView;
      ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___(
        ptr,
        spView.ptr_,
        (CAppCrusher::CloseAppWithTelemetryCookie::__l8::<lambda_6afd4338f82e49dc78520bd7f52d76ea> *)&terminator);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&terminator);
    }
    if ( (unsigned int)(closeResult - 1) > 1 )
    {
LABEL_16:
      if ( v15 >= 0 )
        v15 = CAppCrusher::_ProcessAppClosing(this, &info);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
LABEL_19:
      if ( v15 == -2147483638 )
        goto LABEL_21;
      goto LABEL_20;
    }
    terminator.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&terminator);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           (const GUID *const)&SID_ImmersiveApplicationTerminator,
           &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
           (void **)&terminator.ptr_) >= 0 )
    {
      v18 = (acCloseOptions & 0x20 | 0xCu) >> 2;
      if ( terminator.ptr_->TerminateApplication(terminator.ptr_, pImmApp, (PLM_TERMINATE_FLAGS)v18, &ptcf) != -2147483638 )
        goto LABEL_13;
      if ( (ptcf & 0x20F4E) != 0 )
      {
        v15 = CAppCrusher::_ShowPopup(this, ptcf, &info);
        if ( v15 >= 0 )
        {
          v15 = -2147483638;
          goto LABEL_15;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info);
        *(__m128i *)&info.acInput = _mm_load_si128((const __m128i *)&_xmm);
        info.fWasClosedAsMultiView = 0;
      }
      else
      {
        terminator.ptr_->TerminateApplication(terminator.ptr_, pImmApp, (PLM_TERMINATE_FLAGS)(v18 & 0xFFFFFFFE), 0LL);
      }
LABEL_13:
      if ( v15 >= 0 )
        CAppCrusher::_PerformPostTerminationTasks(this, pImmApp, 0LL);
    }
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&terminator);
    goto LABEL_16;
  }
  v15 = 0;
LABEL_20:
  v16 = 0;
LABEL_21:
  v19 = 0;
  if ( !v16 )
    v19 = v15;
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(&activity, v19, v16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info);
  activity.__vftable = (AppCloseTelemetry::ShellAppCrusherCloseApp_vtbl *)AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&activity);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return (unsigned int)v15;
}
