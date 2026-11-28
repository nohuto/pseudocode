/*
 * XREFs of ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146940
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146C8C (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToValidate)
{
  int v2; // ebx
  unsigned int v3; // eax
  unsigned int v5; // edi
  Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Appointments::AppointmentInvitee *> *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Appointments::AppointmentInvitee *> > spInvitees; // [rsp+20h] [rbp-28h] BYREF
  Windows::Internal::String strAddress; // [rsp+28h] [rbp-20h] BYREF
  Windows::Internal::String strName; // [rsp+30h] [rbp-18h] BYREF
  HSTRING cInvitees; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointmentParticipant> spOrganizer; // [rsp+78h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointmentParticipant> spInviteeAsParticipant; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointmentInvitee> spInvitee; // [rsp+88h] [rbp+40h] BYREF

  spOrganizer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOrganizer);
  v2 = pAppointmentToValidate->get_Organizer(
         pAppointmentToValidate,
         (Windows::ApplicationModel::Appointments::IAppointmentParticipant **)&spOrganizer);
  if ( v2 >= 0 )
  {
    if ( spOrganizer.ptr_ )
    {
      spInviteeAsParticipant.ptr_ = 0LL;
      v2 = spOrganizer.ptr_->get_DisplayName(spOrganizer.ptr_, (HSTRING__ **)&spInviteeAsParticipant);
      if ( v2 >= 0 )
      {
        if ( WindowsGetStringLen((HSTRING)spInviteeAsParticipant.ptr_) > 0x100 )
        {
          v2 = -2147024809;
          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCDu);
        }
        if ( v2 >= 0 )
        {
          cInvitees = 0LL;
          v2 = spOrganizer.ptr_->get_Address(spOrganizer.ptr_, &cInvitees);
          if ( v2 >= 0 && (WindowsGetStringLen(cInvitees) > 0x141 || !WindowsGetStringLen(cInvitees)) )
          {
            v2 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCEu);
          }
          if ( cInvitees )
            WindowsDeleteString(cInvitees);
        }
      }
      if ( spInviteeAsParticipant.ptr_ )
        WindowsDeleteString((HSTRING)spInviteeAsParticipant.ptr_);
    }
    if ( v2 >= 0 )
    {
      spInvitees.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvitees);
      v2 = pAppointmentToValidate->get_Invitees(
             pAppointmentToValidate,
             (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Appointments::AppointmentInvitee *> **)&spInvitees);
      if ( !spInvitees.ptr_ )
        v2 = -2147418113;
      if ( v2 >= 0 )
      {
        v2 = spInvitees.ptr_->get_Size(spInvitees.ptr_, (unsigned int *)&cInvitees);
        if ( v2 >= 0 )
        {
          v3 = (unsigned int)cInvitees;
          if ( (_DWORD)cInvitees && spOrganizer.ptr_ )
          {
            v2 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD1u);
          }
          else
          {
            v5 = 0;
            while ( v5 < v3 )
            {
              spInvitee.ptr_ = 0LL;
              ptr = spInvitees.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvitee);
              v2 = ptr->GetAt(ptr, v5, &spInvitee.ptr_);
              if ( v2 >= 0 )
              {
                if ( spInvitee.ptr_ )
                {
                  spInviteeAsParticipant.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInviteeAsParticipant);
                  v2 = spInvitee.ptr_->QueryInterface(
                         spInvitee.ptr_,
                         &GUID_615e2902_9718_467b_83fb_b293a19121de,
                         (void **)&spInviteeAsParticipant);
                  if ( v2 >= 0 )
                  {
                    strName._hstring = 0LL;
                    v2 = spInviteeAsParticipant.ptr_->get_DisplayName(
                           spInviteeAsParticipant.ptr_,
                           (HSTRING__ **)&strName);
                    if ( v2 >= 0 )
                    {
                      if ( WindowsGetStringLen(strName._hstring) > 0x100 )
                      {
                        v2 = -2147024809;
                        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCFu);
                      }
                      if ( v2 >= 0 )
                      {
                        strAddress._hstring = 0LL;
                        v2 = spInviteeAsParticipant.ptr_->get_Address(
                               spInviteeAsParticipant.ptr_,
                               (HSTRING__ **)&strAddress);
                        if ( v2 >= 0
                          && (WindowsGetStringLen(strAddress._hstring) > 0x141
                           || !WindowsGetStringLen(strAddress._hstring)) )
                        {
                          v2 = -2147024809;
                          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD0u);
                        }
                        if ( strAddress._hstring )
                          WindowsDeleteString(strAddress._hstring);
                      }
                    }
                    if ( strName._hstring )
                      WindowsDeleteString(strName._hstring);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInviteeAsParticipant);
                }
                else
                {
                  v2 = -2147024809;
                  OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD2u);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvitee);
              ++v5;
              if ( v2 < 0 )
                break;
              v3 = (unsigned int)cInvitees;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvitees);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOrganizer);
  return (unsigned int)v2;
}
