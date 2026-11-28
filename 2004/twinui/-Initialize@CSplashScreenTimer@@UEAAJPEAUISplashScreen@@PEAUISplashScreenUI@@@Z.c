/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803AFD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180129E54 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x1803AFF50 (-_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        struct ISplashScreenUI *a3)
{
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SplashScreen_Activation_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 3, (__int64)a2);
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
