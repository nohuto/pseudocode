/*
 * XREFs of ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18044243C
 * Callers:
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x180320144 (wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1804425D4 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 *     ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x180444330 (-CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  int v2; // eax
  struct IDCompositionVisual *v3; // rbx
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IDCompositionVisual *v7; // [rsp+60h] [rbp+8h] BYREF
  float v8; // [rsp+68h] [rbp+10h] BYREF
  float v9; // [rsp+6Ch] [rbp+14h]
  RTL_SRWLOCK *v10; // [rsp+70h] [rbp+18h] BYREF

  if ( !*((_QWORD *)this + 10) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v2 = ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
         (SplashScreen::CSplashScreenDCompVisual *)((char *)this + 120),
         *((struct ID2D1Bitmap1 **)this + 10),
         (const struct tagSIZE *)this + 18,
         &v7);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v8 = (float)*((int *)this + 36);
  v9 = (float)*((int *)this + 37);
  (*(void (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v3 = v7;
  v4 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v7 + 88LL))(v7, 1LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, (RTL_SRWLOCK *)this + 20);
  v5 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *, __int64, _QWORD))(**((_QWORD **)this + 7) + 128LL))(
         *((_QWORD *)this + 7),
         v3,
         1LL,
         *((_QWORD *)this + 8));
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 9, (__int64 *)&v7);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
