/*
 * XREFs of ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18035E91C
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1800B8510 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18029C5A0 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802F4900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTim.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x18035E620 (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18035E828 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 */

__int64 __fastcall CreateSplashScreenTimer(struct ISplashScreenTimer **a1)
{
  volatile int *v1; // rbx
  CSplashScreenTimer *v3; // rax
  volatile int *v4; // rdx
  volatile int *v5; // rax
  bool v6; // cl
  unsigned int v7; // edi
  volatile int *v8; // rcx
  volatile int *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v10 = 0LL;
  v3 = (CSplashScreenTimer *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0;
  if ( v3 )
  {
    v5 = (volatile int *)CSplashScreenTimer::CSplashScreenTimer(v3);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&v10, v5);
    v1 = v10;
    if ( v10 )
      v6 = 1;
  }
  v7 = !v6 ? 0x8007000E : 0;
  if ( v6 )
  {
    v8 = v1;
    v1 = 0LL;
    v4 = v8 + 4;
    *a1 = (struct ISplashScreenTimer *)((unsigned __int64)(v8 + 4) & -(__int64)(v8 != 0LL));
  }
  if ( v1 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(
      (__int64)(v1 + 4),
      v4);
  return v7;
}
