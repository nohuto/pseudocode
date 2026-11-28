/*
 * XREFs of ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180014650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180013CAC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??$?0AEAK@ShellAppCrusherCloseApp@AppCloseTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAK@Z @ 0x180014980 (--$-0AEAK@ShellAppCrusherCloseApp@AppCloseTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@AEAK.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x180014A9C (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ??1?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180014CC0 (--1-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180014D38 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180014D80 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180015350 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_02b903b68ae58386e116d8590373d167___ @ 0x180015434 (ShellPositionerHelpers--PerformCallbackOnView__lambda_02b903b68ae58386e116d8590373d167___.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180015630 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1800156C8 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060A78 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060B58 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x18010BC0C (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAppWithTelemetryCookie(
        IUnknown **a1,
        struct IUnknown *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v9; // r15
  __int64 v10; // rdx
  signed int CurrentApartmentId; // edi
  __int64 v12; // r8
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // ebx
  struct IApplicationView **v16; // r9
  bool v17; // r12
  IUnknown *v18; // rcx
  unsigned int v19; // r14d
  int v20; // edx
  int v22; // [rsp+20h] [rbp-E0h]
  _BYTE v23[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v25[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  bool v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  char v31; // [rsp+70h] [rbp-90h]
  _QWORD v32[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v24 = a3;
  v9 = (unsigned __int64)(a1 + 15) & -(__int64)(a1 != 0LL);
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(v25);
  if ( CurrentApartmentId < 0 )
    goto LABEL_30;
  if ( v25[0] != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
LABEL_30:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      v22);
  AppCloseTelemetry::ShellAppCrusherCloseApp::ShellAppCrusherCloseApp(v32, v10, &a6);
  CAppCrusher::_PreAppClosing((__int64)a1, a2, v12, &v26, v23);
  v13 = v26;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v31 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::WRL::ComPtr<IStream>::operator=(&v29, (__int64)a2);
  si128.m128i_i64[0] = __PAIR64__(a4, v24);
  v31 = v23[0];
  si128.m128i_i64[1] = __PAIR64__(v13, a5);
  v14 = CAppCrusher::_HandleConfirmAppClose(a1, a2, a5, a6);
  v15 = v14;
  if ( v14 == -2147483638 )
  {
    v15 = 0;
    goto LABEL_20;
  }
  if ( v14 < 0 )
    goto LABEL_20;
  *(_QWORD *)v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  if ( (int)ApplicationViewHelpers::GetViewForApplication(a1[4], a2, (struct IImmersiveApplication *)v25, v16) >= 0 )
  {
    v17 = (a5 & 1) == 0
       && (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v25 + 88LL))(*(_QWORD *)v25, &v24) >= 0
       && v24;
    ppvOut = *(void **)v25;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(&ppvOut);
    v18 = a1[4];
    v28 = v17;
    ShellPositionerHelpers::PerformCallbackOnView__lambda_02b903b68ae58386e116d8590373d167___(v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( v26 - 1 <= 1 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a1[4], &stru_1804A9038, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) >= 0 )
    {
      v19 = (a5 & 0x20 | 0xC) >> 2;
      if ( (*(unsigned int (__fastcall **)(void *, struct IUnknown *, _QWORD, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             v19,
             &v24) != -2147483638 )
        goto LABEL_14;
      if ( (v24 & 0x20F4E) != 0 )
      {
        v15 = CAppCrusher::_ShowPopup(a1, v24, &v29);
        if ( v15 >= 0 )
        {
          v15 = -2147483638;
          goto LABEL_16;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v31 = 0;
      }
      else
      {
        (*(void (__fastcall **)(void *, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          a2,
          v19 & 0xFFFFFFFE,
          0LL);
      }
LABEL_14:
      if ( v15 >= 0 )
        CAppCrusher::_PerformPostTerminationTasks((CAppCrusher *)a1, (struct IImmersiveApplication *)a2, 0LL);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  if ( v15 >= 0 )
    v15 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)a1, (struct AC_CLOSE_INFO *)&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
LABEL_20:
  v20 = 0;
  if ( v15 != -2147483638 )
    v20 = v15;
  AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
    (AppCloseTelemetry::ShellAppCrusherCloseApp *)v32,
    v20,
    v15 == -2147483638);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v32[0] = &AppCloseTelemetry::ShellAppCrusherCloseApp::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v32);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v32);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return (unsigned int)v15;
}
