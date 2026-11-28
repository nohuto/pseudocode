/*
 * XREFs of ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18018D8A0
 * Callers:
 *     ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18018D140 (-ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@Applic.c)
 *     ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18018D160 (-ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appoin.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_______ptr64_Windows::Internal::ComTaskPoolHandler__lambda_3cce7875300cc03953ad4b21f2d487a7___ @ 0x180187284 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CHSTRINGResult_HSTRING_______ptr64_Wind.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18018E08C (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18018E854 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18018EBB4 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToAdd,
        const Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  signed int CallingApplicationWindowAndVerifyVisibility; // edi
  wchar_t *psz; // rbx
  Windows::Foundation::Rect v10; // xmm0
  TrustLevel v11; // r8d
  HWND__ *hwndCallerApplication; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-48h] BYREF
  CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal::__l20::<lambda_3cce7875300cc03953ad4b21f2d487a7> v15; // [rsp+38h] [rbp-38h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszCallerPackageFamilyName; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment> spAppointmentToAdd; // [rsp+B8h] [rbp+48h] BYREF

  *ppOperation = 0LL;
  CallingApplicationWindowAndVerifyVisibility = pAppointmentToAdd == 0LL ? 0x80004003 : 0;
  if ( !pAppointmentToAdd )
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, 0x2BC6u);
  if ( pAppointmentToAdd )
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
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppointmentToAdd);
          v15.capturedPackageFamilyName._value = spszCallerPackageFamilyName;
          v15.hwndCallerApplication = hwndCallerApplication;
          v15.spAppointmentToAdd.ptr_ = pAppointmentToAdd;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v15.spAppointmentToAdd);
          v10 = *rectSelection;
          handler._dwThreadId = 0;
          v15.preferredPlacement = preferredPlacement;
          handler._apartment = STA;
          v15.rectSelection = v10;
          handler._options = 4;
          CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation_Windows::Internal::CHSTRINGResult_HSTRING_______ptr64_Windows::Internal::ComTaskPoolHandler__lambda_3cce7875300cc03953ad4b21f2d487a7___(
                                                          &handler,
                                                          ppOperation,
                                                          v11,
                                                          &v15);
          if ( v15.spAppointmentToAdd.ptr_ )
            v15.spAppointmentToAdd.ptr_->Release(v15.spAppointmentToAdd.ptr_);
          CoTaskMemFree(v15.capturedPackageFamilyName._value._psz);
          CoTaskMemFree(0LL);
          if ( pAppointmentToAdd )
            pAppointmentToAdd->Release(pAppointmentToAdd);
        }
      }
      CoTaskMemFree(psz);
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
