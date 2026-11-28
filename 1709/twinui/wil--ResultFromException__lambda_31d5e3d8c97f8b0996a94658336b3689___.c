/*
 * XREFs of wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___ @ 0x18040A2AC
 * Callers:
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::operator() @ 0x18040A8E8 (_lambda_3544d064fcc90e50ebd4682c932c0b09_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18040CBB8 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689___(
        CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09>::()::__l2::<lambda_31d5e3d8c97f8b0996a94658336b3689> *functor)
{
  const wchar_t *v2; // rax
  HRESULT SplashScreenImageWithWindow; // eax
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v2 = functor->spConfiguration->_Ptr->GetImagePath(functor->spConfiguration->_Ptr);
    SplashScreenImageWithWindow = LoadSplashScreenImageWithWindow(*functor->hwndHost, v2, *functor->type, functor->hbm);
    if ( SplashScreenImageWithWindow < 0 )
      wil::details::in1diag3::_Throw_Hr(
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
