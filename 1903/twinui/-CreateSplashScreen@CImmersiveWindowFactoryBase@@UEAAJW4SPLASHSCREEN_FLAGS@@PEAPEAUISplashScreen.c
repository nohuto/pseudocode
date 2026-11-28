/*
 * XREFs of ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180421610
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::CreateSplashScreen(
        CImmersiveWindowFactoryBase *this,
        unsigned int ssFlags,
        ISplashScreen **ppSplashScreen,
        unsigned int a4)
{
  if ( (ssFlags & 0xFFFFFFDF) != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgs((__int64)this, ssFlags, (const char *)ppSplashScreen, a4);
  return (*((__int64 (__fastcall **)(HWND__ **, _QWORD, ISplashScreen **))this[-1]._hwnd + 10))(
           &this[-1]._hwnd,
           ssFlags,
           ppSplashScreen);
}
