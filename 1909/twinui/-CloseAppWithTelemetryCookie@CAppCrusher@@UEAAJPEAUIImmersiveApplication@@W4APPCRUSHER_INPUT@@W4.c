/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18000F9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z @ 0x18000FD20 (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x18000FE24 (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000FFB0 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180010048 (--1-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800100C0 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180010108 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800107A0 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x180010884 (ShellPositionerHelpers--PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010A80 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010B18 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180010D98 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180010DE8 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18005EDF8 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060064 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18012DC7C (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        IUnknown **a1,
        struct IUnknown *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v9; // r13
  signed int CurrentApartmentId; // edi
  __int64 v11; // r8
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // ebx
  bool v15; // r15
  struct IApplicationView **v16; // r9
  IUnknown *v17; // rcx
  unsigned int v18; // esi
  int v19; // edx
  int v21; // [rsp+20h] [rbp-E0h]
  char v22[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v24[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  char v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  char v30; // [rsp+70h] [rbp-90h]
  _QWORD v31[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v23 = a3;
  v9 = (unsigned __int64)(a1 + 15) & -(__int64)(a1 != 0LL);
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(v24);
  if ( CurrentApartmentId < 0 )
    goto LABEL_31;
  if ( v24[0] != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
LABEL_31:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      v21);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
  v31[0] = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  AppCloseTelemetry::ShellAppCrusherCloseApp::StartActivity((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, a6);
  CAppCrusher::_PreAppClosing(a1, a2, v11, &v25, v22);
  v12 = v25;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  v30 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v28, a2);
  si128.m128i_i64[0] = __PAIR64__(a4, v23);
  v30 = v22[0];
  si128.m128i_i64[1] = __PAIR64__(v12, a5);
  v13 = CAppCrusher::_HandleConfirmAppClose(a1, a2, a5, a6);
  v14 = v13;
  if ( v13 != -2147483638 )
  {
    v15 = 1;
    if ( v13 < 0 )
      goto LABEL_19;
    *(_QWORD *)v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
    if ( (int)ApplicationViewHelpers::GetViewForApplication(a1[4], a2, (struct IImmersiveApplication *)v24, v16) >= 0 )
    {
      if ( (a5 & 1) != 0
        || (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v24 + 88LL))(*(_QWORD *)v24, &v23) < 0
        || (v22[0] = 1, !v23) )
      {
        v22[0] = 0;
      }
      ppvOut = *(void **)v24;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&ppvOut);
      v17 = a1[4];
      v27 = v22[0];
      ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( v25 - 1 > 1 )
    {
LABEL_16:
      if ( v14 >= 0 )
        v14 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)a1, (struct AC_CLOSE_INFO *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
LABEL_19:
      if ( v14 == -2147483638 )
        goto LABEL_21;
      goto LABEL_20;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a1[4], &stru_1804C3B10, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) >= 0 )
    {
      v18 = (a5 & 0x20 | 0xC) >> 2;
      if ( (*(unsigned int (__fastcall **)(void *, struct IUnknown *, _QWORD, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             v18,
             &v23) != -2147483638 )
        goto LABEL_13;
      if ( (v23 & 0x20F4E) != 0 )
      {
        v14 = CAppCrusher::_ShowPopup(a1, v23, &v28);
        if ( v14 >= 0 )
        {
          v14 = -2147483638;
          goto LABEL_15;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v30 = 0;
      }
      else
      {
        (*(void (__fastcall **)(void *, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          a2,
          v18 & 0xFFFFFFFE,
          0LL);
      }
LABEL_13:
      if ( v14 >= 0 )
        CAppCrusher::_PerformPostTerminationTasks((CAppCrusher *)a1, (struct IImmersiveApplication *)a2, 0LL);
    }
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_16;
  }
  v14 = 0;
LABEL_20:
  v15 = 0;
LABEL_21:
  v19 = 0;
  if ( !v15 )
    v19 = v14;
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop((AppCloseTelemetry::ShellAppCrusherCloseApp *)v31, v19, v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  v31[0] = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v31);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(v31);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return (unsigned int)v14;
}
