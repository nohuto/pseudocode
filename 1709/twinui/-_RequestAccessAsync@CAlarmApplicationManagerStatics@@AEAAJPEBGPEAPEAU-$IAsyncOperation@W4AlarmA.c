/*
 * XREFs of ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802CE2A4
 * Callers:
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802CDD70 (-RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU-$IAsyncOperation@W4AlarmAccess.c)
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802CE06C (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802CE138 (-_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOper.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802CE7D0 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 */

HRESULT __fastcall CAlarmApplicationManagerStatics::_RequestAccessAsync(
        CAlarmApplicationManagerStatics *this,
        const wchar_t *pszAppId,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus> **ppOperation)
{
  HRESULT result; // eax
  CAlarmApplicationManagerStatics *v6; // rcx
  CAlarmApplicationManagerStatics *v7; // rcx
  HWND__ *hwnd; // [rsp+30h] [rbp+8h] BYREF

  hwnd = (HWND__ *)this;
  *ppOperation = 0LL;
  result = GetCallerWindow(&hwnd);
  if ( result >= 0 )
  {
    result = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v6, pszAppId);
    if ( result >= 0 )
      return CAlarmApplicationManagerStatics::_CreateAsyncOperation(v7, hwnd, pszAppId, ppOperation);
  }
  return result;
}
