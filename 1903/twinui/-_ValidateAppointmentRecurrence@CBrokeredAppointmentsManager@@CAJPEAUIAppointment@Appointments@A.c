/*
 * XREFs of ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146E3C
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146C8C (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToValidate)
{
  int v2; // edi
  Windows::ApplicationModel::Appointments::IAppointmentRecurrence *ptr; // rbx
  Windows::ApplicationModel::Appointments::IAppointmentRecurrence *v4; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> days; // [rsp+50h] [rbp+28h] BYREF
  Windows::ApplicationModel::Appointments::AppointmentRecurrenceUnit unit; // [rsp+58h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointmentRecurrence> spRecurrence; // [rsp+60h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IReference<unsigned int> > spOccurrencesReference; // [rsp+68h] [rbp+40h] BYREF

  spRecurrence.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRecurrence);
  v2 = pAppointmentToValidate->get_Recurrence(
         pAppointmentToValidate,
         (Windows::ApplicationModel::Appointments::IAppointmentRecurrence **)&spRecurrence);
  if ( v2 >= 0 )
  {
    ptr = spRecurrence.ptr_;
    if ( spRecurrence.ptr_ )
    {
      spOccurrencesReference.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOccurrencesReference);
      v2 = ptr->get_Occurrences(ptr, &spOccurrencesReference.ptr_);
      if ( v2 >= 0 )
      {
        if ( spOccurrencesReference.ptr_ )
        {
          days.ptr_ = 0LL;
          v4 = spRecurrence.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&days);
          v2 = v4->get_Until(v4, (Windows::Foundation::IReference<Windows::Foundation::DateTime> **)&days);
          if ( v2 >= 0 && days.ptr_ )
          {
            v2 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC9u);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&days);
        }
        if ( v2 >= 0 )
        {
          v2 = spRecurrence.ptr_->get_Day(spRecurrence.ptr_, (unsigned int *)&days);
          if ( v2 >= 0 )
          {
            if ( (unsigned int)(LODWORD(days.ptr_) - 1) > 0x1E )
            {
              v2 = -2147024809;
              OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCBu);
            }
            if ( v2 >= 0 )
            {
              v2 = spRecurrence.ptr_->get_Month(spRecurrence.ptr_, (unsigned int *)&days);
              if ( v2 >= 0 )
              {
                if ( (unsigned int)(LODWORD(days.ptr_) - 1) > 0xB )
                {
                  v2 = -2147024809;
                  OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCAu);
                }
                if ( v2 >= 0 )
                {
                  v2 = spRecurrence.ptr_->get_DaysOfWeek(
                         spRecurrence.ptr_,
                         (Windows::ApplicationModel::Appointments::AppointmentDaysOfWeek *)&days);
                  if ( v2 >= 0 && !LODWORD(days.ptr_) )
                  {
                    v2 = spRecurrence.ptr_->get_Unit(spRecurrence.ptr_, &unit);
                    if ( v2 >= 0
                      && ((unit - 1) & 0xFFFFFFF9) == 0
                      && unit != (AppointmentRecurrenceUnit_YearlyOnDay|AppointmentRecurrenceUnit_Monthly) )
                    {
                      v2 = -2147024809;
                      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCCu);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOccurrencesReference);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRecurrence);
  return (unsigned int)v2;
}
