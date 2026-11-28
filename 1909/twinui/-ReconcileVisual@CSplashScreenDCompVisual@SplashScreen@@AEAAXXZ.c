/*
 * XREFs of ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1804425D4
 * Callers:
 *     wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180320250 (wil--ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___.c)
 *     wil::details::functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___::Run @ 0x180323450 (wil--details--functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___--Run.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x180442088 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18044243C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x180441A24 (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositio.c)
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(SplashScreen::CSplashScreenDCompVisual *this)
{
  int v2; // eax
  __int64 v3; // rdx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 9) )
  {
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), &v5);
    v2 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 9));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x93,
        (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v2);
      __debugbreak();
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    v4 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(*((_QWORD *)this + 6), v3);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
  }
}
