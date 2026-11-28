/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180125CC8
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180124930 (-ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@.c)
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180124970 (-ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING_.c)
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801249B0 (-ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x18011C138 (--$MakeAsyncHelper@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationComp.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_7745c28e2258af6f15250182bf783b3d____Windows::Internal::CHSTRINGResult_ @ 0x18011C5AC (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncLambda__lambda_7745c28e2258af6f1525.c)
 *     _lambda_7745c28e2258af6f15250182bf783b3d_::__lambda_7745c28e2258af6f15250182bf783b3d_ @ 0x18011DD88 (_lambda_7745c28e2258af6f15250182bf783b3d_--__lambda_7745c28e2258af6f15250182bf783b3d_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180125A24 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180126280 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180126628 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180415C10 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
        HSTRING string,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2,
        __int128 *a3,
        int a4,
        __int64 **a5,
        __int64 *a6)
{
  __int64 *v6; // r12
  char *v7; // rbx
  signed int CallingApplicationWindowAndVerifyVisibility; // esi
  __int64 *v12; // rdi
  unsigned __int16 **v13; // rdx
  const char *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  bool v17; // r15
  __int64 *v18; // rsi
  __int128 v19; // xmm0
  _QWORD *v20; // rax
  __int64 v21; // r9
  __int64 v23; // [rsp+20h] [rbp-59h]
  _BYTE v24[12]; // [rsp+30h] [rbp-49h] BYREF
  HWND v25; // [rsp+40h] [rbp-39h] BYREF
  char *v26; // [rsp+50h] [rbp-29h] BYREF
  __int128 v27; // [rsp+58h] [rbp-21h]
  int v28; // [rsp+68h] [rbp-11h]
  bool v29; // [rsp+6Ch] [rbp-Dh]
  __int64 *v30; // [rsp+70h] [rbp-9h]
  __int64 *v31; // [rsp+78h] [rbp-1h]
  HWND v32; // [rsp+80h] [rbp+7h]
  struct Windows::ApplicationModel::Appointments::IAppointment *v33; // [rsp+88h] [rbp+Fh] BYREF
  char *v34; // [rsp+D8h] [rbp+5Fh] BYREF
  __int128 *v35; // [rsp+E0h] [rbp+67h]

  v35 = a3;
  v6 = a6;
  v7 = 0LL;
  *a6 = 0LL;
  CallingApplicationWindowAndVerifyVisibility = a2 == 0LL ? 0x80004003 : 0;
  if ( !a2 )
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, 0x2BC6u);
  if ( a2 && WindowsIsStringEmpty(string) )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147024809;
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
  }
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a2);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(a2);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        a6 = 0LL;
        v12 = 0LL;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        &v25,
                                                        0LL);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0LL);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                          (CallerIdentity *)&a6,
                                                          v13);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v12 = a6;
          }
          else
          {
            v34 = 0LL;
            CoTaskMemFree(0LL);
            StringRawBuffer = (const char *)WindowsGetStringRawBuffer(string, 0LL);
            v16 = -1LL;
            do
              ++v16;
            while ( *(_WORD *)&StringRawBuffer[2 * v16] );
            CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                            (__int64)&v34,
                                                            v15,
                                                            StringRawBuffer,
                                                            v16,
                                                            v23,
                                                            &v34);
            if ( CallingApplicationWindowAndVerifyVisibility < 0 )
            {
              v12 = a6;
              v7 = v34;
            }
            else
            {
              v17 = a5 != 0LL;
              if ( a5 )
                v18 = *a5;
              else
                v18 = a6;
              *(_QWORD *)v24 = a2;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v24);
              v26 = v34;
              v31 = a6;
              v28 = a4;
              v29 = v17;
              v19 = *v35;
              v30 = v18;
              v27 = v19;
              v32 = v25;
              v33 = a2;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
              *(_DWORD *)v24 = 1;
              *(_QWORD *)&v24[4] = 4LL;
              v20 = Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_7745c28e2258af6f15250182bf783b3d____Windows::Internal::CHSTRINGResult_((__int64)&v26);
              CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                              v6,
                                                              (__int64)v24,
                                                              (__int64)L"Windows.Foundation.IAsyncOperation`1<String>",
                                                              v21,
                                                              (__int64)v20);
              lambda_7745c28e2258af6f15250182bf783b3d_::__lambda_7745c28e2258af6f15250182bf783b3d_((__int64)&v26);
              CoTaskMemFree(0LL);
              CoTaskMemFree(0LL);
              if ( a2 )
                (*(void (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *))(*(_QWORD *)a2 + 16LL))(a2);
            }
            CoTaskMemFree(v7);
          }
        }
        CoTaskMemFree(v12);
      }
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
