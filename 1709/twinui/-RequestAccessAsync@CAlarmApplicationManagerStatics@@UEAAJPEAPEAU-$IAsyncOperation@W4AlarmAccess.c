/*
 * XREFs of ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802CDD70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802CE2A4 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::RequestAccessAsync(
        CAlarmApplicationManagerStatics *this,
        Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus> **ppAsyncInfo)
{
  CAlarmApplicationManagerStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF

  *ppAsyncInfo = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pszAppId);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CAlarmApplicationManagerStatics::_RequestAccessAsync(v3, pszAppId, ppAsyncInfo);
    CoTaskMemFree(pszAppId);
  }
  return (unsigned int)CallingProcessAppId;
}
