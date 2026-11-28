/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18018E2DC
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18018D230 (-ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@.c)
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18018D270 (-ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING_.c)
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18018D2B0 (-ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x180186EF4 (--$MakeAsyncHelper@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationComp.c)
 *     Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963____Windows::Internal::CHSTRINGResult_ @ 0x180187328 (Windows--Internal--MakeOpLambda_Windows--Internal--CCallAsyncLambda__lambda_4cdd9cce2e7cab5f6c1a.c)
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_ @ 0x1801887A8 (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18018E08C (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18018E854 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18018EBB4 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
        HSTRING hstrAppointmentId,
        Windows::ApplicationModel::Appointments::IAppointment *pAppointment,
        Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::DateTime *pdtInstanceStartDate,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  Windows::Foundation::IAsyncOperation<HSTRING__ *> **v6; // r12
  wchar_t *psz; // rbx
  signed int CallingApplicationWindowAndVerifyVisibility; // esi
  Windows::Foundation::IAsyncOperation<HSTRING__ *> **v12; // rdi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v14; // edx
  unsigned __int64 v15; // r9
  bool v16; // r15
  Windows::Foundation::IAsyncOperation<HSTRING__ *> **UniversalTime; // rsi
  Windows::Foundation::Rect v18; // xmm0
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v19; // rax
  TrustLevel v20; // r9d
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *v22; // [rsp+20h] [rbp-59h]
  _BYTE spAppointment[12]; // [rsp+30h] [rbp-49h] OVERLAPPED BYREF
  HWND__ *hwndCallerApplication; // [rsp+40h] [rbp-39h] BYREF
  CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal::__l29::<lambda_4cdd9cce2e7cab5f6c1aa467da7f9963> lambda; // [rsp+50h] [rbp-29h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppointmentId; // [rsp+D8h] [rbp+5Fh] BYREF
  Windows::Foundation::Rect *v27; // [rsp+E0h] [rbp+67h]

  v27 = rectSelection;
  v6 = ppOperation;
  psz = 0LL;
  *ppOperation = 0LL;
  CallingApplicationWindowAndVerifyVisibility = pAppointment == 0LL ? 0x80004003 : 0;
  if ( !pAppointment )
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, 0x2BC6u);
  if ( pAppointment && WindowsIsStringEmpty(hstrAppointmentId) )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147024809;
    OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
  }
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(pAppointment);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(pAppointment);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        ppOperation = 0LL;
        v12 = 0LL;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        &hwndCallerApplication,
                                                        0LL);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0LL);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName((wchar_t **)&ppOperation);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v12 = ppOperation;
          }
          else
          {
            spszAppointmentId._psz = 0LL;
            CoTaskMemFree(0LL);
            StringRawBuffer = WindowsGetStringRawBuffer(hstrAppointmentId, 0LL);
            v15 = -1LL;
            do
              ++v15;
            while ( StringRawBuffer[v15] );
            CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                            &spszAppointmentId,
                                                            v14,
                                                            StringRawBuffer,
                                                            v15,
                                                            (unsigned __int64)v22,
                                                            &spszAppointmentId._psz);
            if ( CallingApplicationWindowAndVerifyVisibility < 0 )
            {
              v12 = ppOperation;
              psz = spszAppointmentId._psz;
            }
            else
            {
              v16 = pdtInstanceStartDate != 0LL;
              if ( pdtInstanceStartDate )
                UniversalTime = (Windows::Foundation::IAsyncOperation<HSTRING__ *> **)pdtInstanceStartDate->UniversalTime;
              else
                UniversalTime = ppOperation;
              *(_QWORD *)spAppointment = pAppointment;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)spAppointment);
              lambda.capturedAppointmentId._value = spszAppointmentId;
              lambda.capturedPackageFamilyName._value._psz = (wchar_t *)ppOperation;
              lambda.preferredPlacement = preferredPlacement;
              lambda.fIsInstance = v16;
              v18 = *v27;
              lambda.dtCapturedInstanceStartDate.UniversalTime = (__int64)UniversalTime;
              lambda.rectSelection = v18;
              lambda.hwndCallerApplication = hwndCallerApplication;
              lambda.spAppointment.ptr_ = pAppointment;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spAppointment);
              *(_DWORD *)spAppointment = 1;
              *(_QWORD *)&spAppointment[4] = 4LL;
              v19 = Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963____Windows::Internal::CHSTRINGResult_(&lambda);
              CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                              v6,
                                                              (Windows::Internal::ComTaskPoolHandler *)spAppointment,
                                                              L"Windows.Foundation.IAsyncOperation`1<String>",
                                                              v20,
                                                              (Windows::Internal::AsyncCallbackBase<Windows::Internal::CHSTRINGResult> *)v19);
              lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_((__int64)&lambda);
              CoTaskMemFree(0LL);
              CoTaskMemFree(0LL);
              if ( pAppointment )
                pAppointment->Release(pAppointment);
            }
            CoTaskMemFree(psz);
          }
        }
        CoTaskMemFree(v12);
      }
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
