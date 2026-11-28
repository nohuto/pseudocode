/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18010EAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ @ 0x18010E104 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C22D4 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803C38E8 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  int SplashScreenTimer; // ebx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  char v9; // bp
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0LL;
  if ( *(_QWORD *)(a1 + 208) )
  {
    if ( *(_BYTE *)(a1 + 91)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 200)),
          SplashScreenTimer = CreateSplashScreenUI(
                                *(_QWORD *)(a1 + 128),
                                *(_QWORD *)(a1 + 208),
                                *(unsigned int *)(a1 + 156)),
          SplashScreenTimer >= 0) )
    {
      v7 = (_QWORD *)(a1 + 184);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 184));
      SplashScreenTimer = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 184));
      if ( SplashScreenTimer >= 0 )
      {
        SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v7 + 24LL))(
                              *v7,
                              a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 56) >> 64),
                              *(_QWORD *)(a1 + 200));
        if ( SplashScreenTimer >= 0 )
        {
          AcquireSRWLockShared((PSRWLOCK)(a1 + 240));
          v9 = *(_BYTE *)(a1 + 248);
          if ( a1 != -240 )
            ReleaseSRWLockShared((PSRWLOCK)(a1 + 240));
          if ( *(_BYTE *)(a1 + 91) && v9 )
          {
            ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS(v8);
            v10 = 16LL;
          }
          else
          {
            v10 = a3;
          }
          SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 40LL))(*v7, v10);
          AcquireSRWLockExclusive((PSRWLOCK)(a1 + 256));
          *(_BYTE *)(a1 + 264) = SplashScreenTimer >= 0;
          if ( a1 != -256 )
            ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 256));
        }
      }
    }
  }
  else
  {
    SplashScreenTimer = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA,
      (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)0x8000FFFFLL);
  }
  return (unsigned int)SplashScreenTimer;
}
