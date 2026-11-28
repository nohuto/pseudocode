/*
 * XREFs of ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18018E134
 * Callers:
 *     ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18018D180 (-ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@W.c)
 *     ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18018D1B0 (-ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__.c)
 *     ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18018D1F0 (-ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_fb2fc13fda0b181029007991cf771f9e___ @ 0x1801871D4 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18018E08C (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
        HSTRING hstrAppointmentId,
        Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::DateTime *pdtInstanceStartDate,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  Windows::Foundation::IAsyncOperation<bool> **v5; // r12
  void *v6; // rbx
  Windows::Foundation::IAsyncOperation<bool> **v10; // rdi
  int CallingApplicationWindowAndVerifyVisibility; // esi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v13; // edx
  unsigned __int64 v14; // r9
  TrustLevel v15; // r8d
  Windows::Foundation::IAsyncOperation<bool> **UniversalTime; // rdx
  Windows::Foundation::Rect v17; // xmm0
  unsigned __int64 v19; // [rsp+20h] [rbp-60h]
  _BYTE spszAppointmentId[12]; // [rsp+30h] [rbp-50h] OVERLAPPED BYREF
  HWND__ *hwndCallerApplication; // [rsp+40h] [rbp-40h] BYREF
  CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal::__l17::<lambda_fb2fc13fda0b181029007991cf771f9e> handler; // [rsp+48h] [rbp-38h] BYREF

  v5 = ppOperation;
  v6 = 0LL;
  ppOperation = 0LL;
  *v5 = 0LL;
  v10 = 0LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &hwndCallerApplication,
                                                  0LL);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName((wchar_t **)&ppOperation);
    if ( CallingApplicationWindowAndVerifyVisibility < 0 )
      goto LABEL_15;
    if ( WindowsIsStringEmpty(hstrAppointmentId) )
    {
      CallingApplicationWindowAndVerifyVisibility = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
    }
    if ( CallingApplicationWindowAndVerifyVisibility < 0 )
    {
LABEL_15:
      v10 = ppOperation;
    }
    else
    {
      *(_QWORD *)spszAppointmentId = 0LL;
      CoTaskMemFree(0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(hstrAppointmentId, 0LL);
      v14 = -1LL;
      do
        ++v14;
      while ( StringRawBuffer[v14] );
      CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                      spszAppointmentId,
                                                      v13,
                                                      StringRawBuffer,
                                                      v14,
                                                      v19,
                                                      (wchar_t **)spszAppointmentId);
      if ( CallingApplicationWindowAndVerifyVisibility < 0 )
      {
        v10 = ppOperation;
        v6 = *(void **)spszAppointmentId;
      }
      else
      {
        if ( pdtInstanceStartDate )
          UniversalTime = (Windows::Foundation::IAsyncOperation<bool> **)pdtInstanceStartDate->UniversalTime;
        else
          UniversalTime = ppOperation;
        handler.capturedAppointmentId._value._psz = *(wchar_t **)spszAppointmentId;
        handler.dtCapturedInstanceStartDate.UniversalTime = (__int64)UniversalTime;
        handler.capturedPackageFamilyName._value._psz = (wchar_t *)ppOperation;
        handler.preferredPlacement = preferredPlacement;
        v17 = *rectSelection;
        handler.fIsInstance = pdtInstanceStartDate != 0LL;
        handler.rectSelection = v17;
        handler.hwndCallerApplication = hwndCallerApplication;
        *(_DWORD *)spszAppointmentId = 1;
        *(_QWORD *)&spszAppointmentId[4] = 4LL;
        LOBYTE(v15) = pdtInstanceStartDate != 0LL;
        CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_fb2fc13fda0b181029007991cf771f9e___(
                                                        (Windows::Internal::ComTaskPoolHandler *)spszAppointmentId,
                                                        v5,
                                                        v15,
                                                        &handler);
        CoTaskMemFree(handler.capturedPackageFamilyName._value._psz);
        CoTaskMemFree(handler.capturedAppointmentId._value._psz);
        CoTaskMemFree(0LL);
        CoTaskMemFree(0LL);
      }
      CoTaskMemFree(v6);
    }
  }
  CoTaskMemFree(v10);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
