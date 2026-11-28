/*
 * XREFs of ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C2AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180084B0C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C3600 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 */

__int64 __fastcall CLockScreenStatics::GetAccessStatus(
        CLockScreenStatics *this,
        Windows::ApplicationModel::Background::BackgroundAccessStatus *pState)
{
  CLockScreenStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  wchar_t *pszAppId; // [rsp+38h] [rbp+10h] BYREF

  *pState = BackgroundAccessStatus_Unspecified;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pszAppId);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_GetAccessStatus(v3, pszAppId, pState);
    CoTaskMemFree(pszAppId);
  }
  return (unsigned int)CallingProcessAppId;
}
