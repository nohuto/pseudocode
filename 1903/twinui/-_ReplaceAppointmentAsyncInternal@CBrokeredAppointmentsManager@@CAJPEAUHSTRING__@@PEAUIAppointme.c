/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18014647C
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180145470 (-ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@.c)
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801454B0 (-ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING_.c)
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801454F0 (-ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_eaab896719c98cf0ae92f5689ab451ad___ @ 0x18013DCE8 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_____ea_18013DCE8.c)
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_ @ 0x18013F174 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--__lambda_eaab896719c98cf0ae92f5689ab451ad_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801461DC (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801468E4 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146C8C (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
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
  UINT v12; // r8d
  Windows::Foundation::IAsyncOperation<HSTRING__ *> **v13; // rdi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v15; // edx
  unsigned __int64 v16; // r9
  Windows::Foundation::IAsyncOperation<HSTRING__ *> **UniversalTime; // rsi
  bool v18; // r15
  Windows::Foundation::Rect v19; // xmm0
  TrustLevel v20; // r8d
  unsigned __int64 v22; // [rsp+20h] [rbp-59h]
  _BYTE spAppointment[12]; // [rsp+30h] [rbp-49h] OVERLAPPED BYREF
  HWND__ *hwndCallerApplication; // [rsp+40h] [rbp-39h] BYREF
  CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal::__l29::<lambda_eaab896719c98cf0ae92f5689ab451ad> handler; // [rsp+50h] [rbp-29h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppointmentId; // [rsp+D8h] [rbp+5Fh] BYREF
  Windows::Foundation::Rect *v27; // [rsp+E0h] [rbp+67h]

  v27 = rectSelection;
  v6 = ppOperation;
  psz = 0LL;
  *ppOperation = 0LL;
  if ( !pAppointment )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    v12 = 11206;
LABEL_5:
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, v12);
    return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
  }
  if ( WindowsIsStringEmpty(hstrAppointmentId) )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147024809;
    v12 = 11208;
    goto LABEL_5;
  }
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(pAppointment);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(pAppointment);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      ppOperation = 0LL;
      v13 = 0LL;
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                      &hwndCallerApplication,
                                                      0LL);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        CoTaskMemFree(0LL);
        CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName((wchar_t **)&ppOperation);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v13 = ppOperation;
        }
        else
        {
          spszAppointmentId._psz = 0LL;
          CoTaskMemFree(0LL);
          StringRawBuffer = WindowsGetStringRawBuffer(hstrAppointmentId, 0LL);
          v16 = -1LL;
          do
            ++v16;
          while ( StringRawBuffer[v16] );
          CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                          &spszAppointmentId,
                                                          v15,
                                                          StringRawBuffer,
                                                          v16,
                                                          v22,
                                                          &spszAppointmentId._psz);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v13 = ppOperation;
            psz = spszAppointmentId._psz;
          }
          else
          {
            if ( pdtInstanceStartDate )
            {
              UniversalTime = (Windows::Foundation::IAsyncOperation<HSTRING__ *> **)pdtInstanceStartDate->UniversalTime;
              v18 = 1;
            }
            else
            {
              UniversalTime = ppOperation;
              v18 = 0;
            }
            *(_QWORD *)spAppointment = pAppointment;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)spAppointment);
            handler.capturedAppointmentId._value = spszAppointmentId;
            handler.capturedPackageFamilyName._value._psz = (wchar_t *)ppOperation;
            handler.preferredPlacement = preferredPlacement;
            handler.fIsInstance = v18;
            v19 = *v27;
            handler.dtCapturedInstanceStartDate.UniversalTime = (__int64)UniversalTime;
            handler.rectSelection = v19;
            handler.hwndCallerApplication = hwndCallerApplication;
            handler.spAppointment.ptr_ = pAppointment;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&handler.spAppointment);
            *(_DWORD *)spAppointment = 1;
            *(_QWORD *)&spAppointment[4] = 4LL;
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_eaab896719c98cf0ae92f5689ab451ad___(
                                                            (Windows::Internal::ComTaskPoolHandler *)spAppointment,
                                                            v6,
                                                            v20,
                                                            &handler);
            lambda_eaab896719c98cf0ae92f5689ab451ad_::__lambda_eaab896719c98cf0ae92f5689ab451ad_((__int64)&handler);
            CoTaskMemFree(0LL);
            CoTaskMemFree(0LL);
            pAppointment->Release(pAppointment);
          }
          CoTaskMemFree(psz);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
