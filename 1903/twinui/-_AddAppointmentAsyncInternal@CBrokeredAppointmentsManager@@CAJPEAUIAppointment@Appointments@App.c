/*
 * XREFs of ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145A94
 * Callers:
 *     ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145360 (-ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@Applic.c)
 *     ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145380 (-ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appoin.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_38b46eb7a9a2639e6914aa6d90d4a449___ @ 0x18013DC80 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_____Windows--Int.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801461DC (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801468E4 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146C8C (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToAdd,
        const Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  int CallingApplicationWindowAndVerifyVisibility; // edi
  wchar_t *psz; // rbx
  Windows::Foundation::Rect v10; // xmm0
  TrustLevel v11; // r8d
  HWND__ *hwndCallerApplication; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-48h] BYREF
  CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal::__l20::<lambda_38b46eb7a9a2639e6914aa6d90d4a449> v15; // [rsp+38h] [rbp-38h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszCallerPackageFamilyName; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment> spAppointmentToAdd; // [rsp+B8h] [rbp+48h] BYREF

  *ppOperation = 0LL;
  if ( pAppointmentToAdd )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(pAppointmentToAdd);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(pAppointmentToAdd);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        psz = 0LL;
        spszCallerPackageFamilyName._psz = 0LL;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        &hwndCallerApplication,
                                                        0LL);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0LL);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(&spszCallerPackageFamilyName._psz);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            psz = spszCallerPackageFamilyName._psz;
          }
          else
          {
            spAppointmentToAdd.ptr_ = pAppointmentToAdd;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spAppointmentToAdd);
            v15.capturedPackageFamilyName._value = spszCallerPackageFamilyName;
            v15.hwndCallerApplication = hwndCallerApplication;
            v15.spAppointmentToAdd.ptr_ = pAppointmentToAdd;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v15.spAppointmentToAdd);
            v10 = *rectSelection;
            handler.m_threadId = 0;
            v15.preferredPlacement = preferredPlacement;
            handler.m_apartment = STA;
            v15.rectSelection = v10;
            handler.m_options = UseSetErrorInfo;
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_____Windows::Internal::ComTaskPoolHandler__lambda_38b46eb7a9a2639e6914aa6d90d4a449___(
                                                            &handler,
                                                            ppOperation,
                                                            v11,
                                                            &v15);
            if ( v15.spAppointmentToAdd.ptr_ )
              v15.spAppointmentToAdd.ptr_->Release(v15.spAppointmentToAdd.ptr_);
            CoTaskMemFree(v15.capturedPackageFamilyName._value._psz);
            CoTaskMemFree(0LL);
            pAppointmentToAdd->Release(pAppointmentToAdd);
          }
        }
        CoTaskMemFree(psz);
      }
    }
  }
  else
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    OriginateErrorWithResourceString(0x80004003, 0LL, 0x2BC6u);
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
