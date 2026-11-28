/*
 * XREFs of ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801461DC
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x180145530 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@3.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180145A94 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180146294 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x18014647C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800AAFEC (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180431F98 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
        HWND__ **phwndCallerApplication,
        wchar_t **ppszAppId)
{
  int CallingProcessAppId; // eax
  wchar_t *psz; // rbx
  int CoreWindowHandleForCallingThread; // edi
  signed int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // eax
  wchar_t *v8; // rax
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+30h] [rbp+8h] BYREF

  *phwndCallerApplication = 0LL;
  if ( ppszAppId )
    *ppszAppId = 0LL;
  spszAppId._psz = 0LL;
  CoTaskMemFree(0LL);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._psz);
  psz = spszAppId._psz;
  CoreWindowHandleForCallingThread = CallingProcessAppId;
  if ( CallingProcessAppId >= 0 )
  {
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(spszAppId._psz);
    CoreWindowHandleForCallingThread = ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(phwndCallerApplication);
      if ( CoreWindowHandleForCallingThread >= 0 && ppszAppId )
      {
        v8 = psz;
        psz = 0LL;
        *ppszAppId = v8;
      }
    }
    else
    {
      OriginateErrorWithResourceString(ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground, 0LL, 0x2BC2u);
    }
  }
  CoTaskMemFree(psz);
  return (unsigned int)CoreWindowHandleForCallingThread;
}
