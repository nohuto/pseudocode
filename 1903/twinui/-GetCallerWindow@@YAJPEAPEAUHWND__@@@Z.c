/*
 * XREFs of ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802C1214
 * Callers:
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C0CE0 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C377C (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 * Callees:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800AAFEC (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180431C84 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 */

__int64 __fastcall GetCallerWindow(HWND__ **phwnd)
{
  int IsCallingProcessForeground; // ebx
  int fForeground; // [rsp+30h] [rbp+8h] BYREF

  *phwnd = 0LL;
  IsCallingProcessForeground = CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(&fForeground);
  if ( IsCallingProcessForeground >= 0 )
  {
    if ( fForeground )
    {
      return (unsigned int)CallerIdentity::GetCoreWindowHandleForCallingThread(phwnd);
    }
    else
    {
      IsCallingProcessForeground = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2919u);
    }
  }
  return (unsigned int)IsCallingProcessForeground;
}
