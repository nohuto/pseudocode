/*
 * XREFs of ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802C0084
 * Callers:
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802BFB50 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C25EC (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 * Callees:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800A97C0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180436F94 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 */

__int64 __fastcall GetCallerWindow(HWND *this, int *a2)
{
  HWND *v3; // rdx
  int IsCallingProcessForeground; // ebx
  void **v5; // r8
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *this = 0LL;
  IsCallingProcessForeground = CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(
                                 (CallerIdentity::ApiPolicyChecker *)&v7,
                                 a2);
  if ( IsCallingProcessForeground >= 0 )
  {
    if ( v7 )
    {
      return (unsigned int)CallerIdentity::GetCoreWindowHandleForCallingThread((CallerIdentity *)this, v3, v5);
    }
    else
    {
      IsCallingProcessForeground = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2919u);
    }
  }
  return (unsigned int)IsCallingProcessForeground;
}
