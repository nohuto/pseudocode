/*
 * XREFs of wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x1803E23E8
 * Callers:
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x1803E2960 (_lambda_3544d064fcc90e50ebd4682c932c0b09_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803E4FDC (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___(
        CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09>::()::__l2::<lambda_31d5e3d8c97f8b0996a94658336b3689> *functor)
{
  SplashScreen::CSplashScreenConfiguration *Ptr; // rcx
  const wchar_t *v3; // rax
  HRESULT SplashScreenImageWithWindow; // eax
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Ptr = functor->spConfiguration->_Ptr;
  try
  {
    v3 = Ptr->GetImagePath(Ptr);
    SplashScreenImageWithWindow = LoadSplashScreenImageWithWindow(*functor->hwndHost, v3, *functor->type, functor->hbm);
    if ( SplashScreenImageWithWindow < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xF2u,
        "shell\\twinui\\splashscreen\\splashscreendui.cpp",
        SplashScreenImageWithWindow);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
