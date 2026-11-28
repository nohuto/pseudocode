/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x180145530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions_&AppointmentsManagerShowTimeFrameAsyncOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___ @ 0x18013D9E0 (Windows--Internal--MakeAsyncAction_Microsoft--WRL--AsyncCausalityOptions_-AppointmentsManagerSho.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801461DC (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(
        CBrokeredAppointmentsManager *this,
        Windows::Foundation::DateTime dtTimeToShow,
        Windows::Foundation::TimeSpan tsDuration,
        Windows::Foundation::IAsyncAction **ppAction)
{
  int CallingApplicationWindowAndVerifyVisibility; // esi
  TrustLevel v8; // r8d
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCallerPackageFamilyName; // [rsp+20h] [rbp-39h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszAppId; // [rsp+38h] [rbp-21h] BYREF
  CBrokeredAppointmentsManager::ShowTimeFrameAsync::__l5::<lambda_0c10a6fddfa48012a5b1989c09db74e4> handler; // [rsp+58h] [rbp-1h] BYREF
  HWND__ *hwndCallerApplication; // [rsp+D8h] [rbp+7Fh] BYREF

  *ppAction = 0LL;
  memset(&spszAppId, 0, 25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &hwndCallerApplication,
                                                  &spszAppId._pszStringData);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    handler.spszAppId._cchStringData = spszAppId._cchStringData;
    handler.spszAppId._cchStringDataCapacity = spszAppId._cchStringDataCapacity;
    handler.spszAppId._pszStringData = spszAppId._pszStringData;
    handler.hwndCallerApplication = hwndCallerApplication;
    handler.dtTimeToShow = dtTimeToShow;
    handler.tsDuration = tsDuration;
    memset(&spszAppId, 0, 24);
    handler.spszAppId._fCopied = 0;
    spszAppId._fCopied = 1;
    LODWORD(spszCallerPackageFamilyName._pszStringData) = 1;
    *(wchar_t **)((char *)&spszCallerPackageFamilyName._pszStringData + 4) = (wchar_t *)4;
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncAction_Microsoft::WRL::AsyncCausalityOptions__AppointmentsManagerShowTimeFrameAsyncOperationName__GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2__Windows::Internal::ComTaskPoolHandler__lambda_0c10a6fddfa48012a5b1989c09db74e4___(
                                                    (Windows::Internal::ComTaskPoolHandler *)&spszCallerPackageFamilyName,
                                                    ppAction,
                                                    v8,
                                                    &handler);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&handler.spszAppId);
  }
  memset(&spszCallerPackageFamilyName, 0, sizeof(spszCallerPackageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCallerPackageFamilyName);
  spszCallerPackageFamilyName._cchStringData = -1LL;
  spszCallerPackageFamilyName._cchStringDataCapacity = -1LL;
  if ( (int)CallerIdentity::GetCallingProcessPackageFamilyName(&spszCallerPackageFamilyName._pszStringData) >= 0 )
    WinSqmSetString(0LL, 11613LL, spszCallerPackageFamilyName._pszStringData);
  WinSqmIncrementDWORD(0LL, 11614LL, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCallerPackageFamilyName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
