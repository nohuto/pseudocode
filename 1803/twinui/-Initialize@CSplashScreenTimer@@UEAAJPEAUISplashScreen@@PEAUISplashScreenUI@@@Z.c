/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x18035EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x18035EB94 (-_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        struct ISplashScreenUI *a3)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&SplashScreen_Activation_Start);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 3, (__int64)a2);
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
         (const WCHAR *)L"GhostMinLifetimeDurationMs",
         (unsigned int *)this + 17) < 0 )
    *((_DWORD *)this + 17) = 1000;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    result = (**(__int64 (__fastcall ***)(struct ISplashScreenUI *, GUID *, char *))a3)(
               a3,
               &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
               (char *)this + 32);
  }
  else
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
    return CSplashScreenTimer::_CreateMessageWindow((CSplashScreenTimer *)((char *)this - 16));
  return result;
}
