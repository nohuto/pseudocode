/*
 * XREFs of ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146C8C
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145A94 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18014647C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146940 (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appo.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180146E3C (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@A.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToValidate)
{
  Windows::ApplicationModel::Appointments::IAppointment_vtbl *v1; // rax
  int v3; // ebx
  Windows::ApplicationModel::Appointments::IAppointment_vtbl *v4; // rax
  Windows::ApplicationModel::Appointments::IAppointment_vtbl *v5; // rax
  Windows::Foundation::TimeSpan tsDuration; // [rsp+40h] [rbp+20h] BYREF
  Windows::Internal::String strSubject; // [rsp+48h] [rbp+28h] BYREF

  v1 = pAppointmentToValidate->__vftable;
  strSubject._hstring = 0LL;
  v3 = v1->get_Subject(pAppointmentToValidate, &strSubject._hstring);
  if ( v3 >= 0 )
  {
    if ( WindowsGetStringLen(strSubject._hstring) > 0xFF )
    {
      v3 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC3u);
    }
    if ( v3 >= 0 )
    {
      v4 = pAppointmentToValidate->__vftable;
      tsDuration.Duration = 0LL;
      v3 = v4->get_Location(pAppointmentToValidate, (HSTRING__ **)&tsDuration);
      if ( v3 >= 0 && WindowsGetStringLen((HSTRING)tsDuration.Duration) > 0x8000 )
      {
        v3 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC5u);
      }
      if ( tsDuration.Duration )
        WindowsDeleteString((HSTRING)tsDuration.Duration);
      if ( v3 >= 0 )
      {
        v5 = pAppointmentToValidate->__vftable;
        tsDuration.Duration = 0LL;
        v3 = v5->get_Details(pAppointmentToValidate, (HSTRING__ **)&tsDuration);
        if ( v3 >= 0 && WindowsGetStringLen((HSTRING)tsDuration.Duration) > 0x3FFFFFFF )
        {
          v3 = -2147024809;
          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC4u);
        }
        if ( tsDuration.Duration )
          WindowsDeleteString((HSTRING)tsDuration.Duration);
        if ( v3 >= 0 )
        {
          v3 = pAppointmentToValidate->get_Duration(pAppointmentToValidate, &tsDuration);
          if ( v3 >= 0 )
          {
            if ( tsDuration.Duration < 0 )
            {
              v3 = -2147024809;
              OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD3u);
            }
            if ( v3 >= 0 )
            {
              v3 = CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(pAppointmentToValidate);
              if ( v3 >= 0 )
                v3 = CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(pAppointmentToValidate);
            }
          }
        }
      }
    }
  }
  if ( strSubject._hstring )
    WindowsDeleteString(strSubject._hstring);
  return (unsigned int)v3;
}
