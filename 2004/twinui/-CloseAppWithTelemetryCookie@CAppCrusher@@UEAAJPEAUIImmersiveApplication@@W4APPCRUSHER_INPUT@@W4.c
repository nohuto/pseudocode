/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001A2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180019C74 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180019CC4 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18001A024 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_aec3abaaa5a3b8ba7e70295030873d06___ @ 0x18001A0BC (ShellPositionerHelpers--PerformCallbackOnView__lambda_aec3abaaa5a3b8ba7e70295030873d06___.c)
 *     ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001A660 (-zInternalStart@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x18001A6E0 (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x18001A79C (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001A858 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001A900 (--1-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001A984 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x18001A9D8 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18001B0A4 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x18001B350 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18004CE30 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E1C8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060034 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060110 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800BFD5C (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18012CB88 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        __int64 a1,
        struct IImmersiveApplication *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  struct IImmersiveApplication *v7; // r12
  __int64 v8; // r13
  signed int CurrentApartmentId; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  _DWORD *v13; // rbx
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ebx
  bool v17; // si
  struct IApplicationView **v18; // r9
  bool v19; // r12
  IUnknown *v20; // rcx
  unsigned int v21; // r15d
  int v22; // edx
  DWORD CurrentThreadId; // eax
  int v25; // eax
  int v26; // [rsp+20h] [rbp-E0h]
  _BYTE v27[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  char v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  bool v37; // [rsp+90h] [rbp-70h]
  struct IImmersiveApplication *v38; // [rsp+98h] [rbp-68h]
  void **v39; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v40[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v28 = a4;
  LODWORD(v29) = a3;
  v38 = a2;
  v7 = a2;
  v8 = (a1 + 120) & -(__int64)(a1 != 0);
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v8 + 0x2C)) || *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v30);
  if ( CurrentApartmentId < 0 )
    goto LABEL_37;
  if ( v30 != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
  else
LABEL_37:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      v26);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v39);
  v39 = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v39);
  v11 = wil::details::static_lazy<AppCloselogging>::get(
          v10,
          _lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
  v13 = *(_DWORD **)(v11 + 8);
  if ( *v13 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v11 + 8), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v36 = 0LL;
    LODWORD(ppvOut) = CurrentThreadId;
    v30 = a6;
    v25 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v39);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (_DWORD)v13,
      (unsigned int)&unk_1804C00D6,
      v42 + 8,
      v25,
      (__int64)&v36,
      (__int64)&ppvOut,
      (__int64)&v30);
  }
  if ( !v41 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v40);
  CAppCrusher::_PreAppClosing(a1, v7, v12, &v32, v27);
  v14 = v32;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
  v35 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v33, (__int64)v7);
  si128.m128i_i64[0] = __PAIR64__(v28, v29);
  v35 = v27[0];
  si128.m128i_i64[1] = __PAIR64__(v14, a5);
  v15 = CAppCrusher::_HandleConfirmAppClose((IUnknown *)a1, v7, a5, a6);
  v16 = v15;
  if ( v15 != -2147483638 )
  {
    v17 = 1;
    if ( v15 < 0 )
      goto LABEL_25;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    if ( (int)ApplicationViewHelpers::GetViewForApplication(
                *(IUnknown **)(a1 + 32),
                (struct IUnknown *)v7,
                (struct IImmersiveApplication *)&v29,
                v18) >= 0 )
    {
      v19 = (a5 & 1) == 0
         && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 88LL))(v29, &v28) >= 0
         && v28;
      v36 = v29;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v36);
      v20 = *(IUnknown **)(a1 + 32);
      v37 = v19;
      ShellPositionerHelpers::PerformCallbackOnView__lambda_aec3abaaa5a3b8ba7e70295030873d06___(v20, v29, (__int64)&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v7 = v38;
    }
    if ( v32 - 1 > 1 )
    {
LABEL_22:
      if ( v16 >= 0 )
        v16 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)a1, (struct AC_CLOSE_INFO *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_25:
      if ( v16 == -2147483638 )
        goto LABEL_27;
      goto LABEL_26;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 32),
           &stru_180489570,
           &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
           &ppvOut) >= 0 )
    {
      v21 = (a5 & 0x20 | 0xC) >> 2;
      if ( (*(unsigned int (__fastcall **)(void *, struct IImmersiveApplication *, _QWORD, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             v7,
             v21,
             &v28) != -2147483638 )
        goto LABEL_19;
      if ( (v28 & 0x20F4E) != 0 )
      {
        v16 = CAppCrusher::_ShowPopup(a1, v28, &v33);
        if ( v16 >= 0 )
        {
          v16 = -2147483638;
          goto LABEL_21;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v35 = 0;
      }
      else
      {
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          v7,
          v21 & 0xFFFFFFFE,
          0LL);
      }
LABEL_19:
      if ( v16 >= 0 )
        CAppCrusher::_PerformPostTerminationTasks((CAppCrusher *)a1, v7, 0LL);
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_22;
  }
  v16 = 0;
LABEL_26:
  v17 = 0;
LABEL_27:
  v22 = 0;
  if ( !v17 )
    v22 = v16;
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop((AppCloseTelemetry::ShellAppCrusherCloseApp *)&v39, v22, v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
  v39 = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v39);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&v39);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v16;
}
