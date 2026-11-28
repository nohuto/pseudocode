/*
 * XREFs of wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1803E247C
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803E3024 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___(
        CSplashScreenUIController::Init::__l13::<lambda_36d5b32da725862d742a37898a4a9aad> *functor)
{
  SplashScreen::CSplashScreenConfiguration *Ptr; // rcx
  __int64 result; // rax

  Ptr = functor->__this->_spConfiguration._Ptr;
  try
  {
    *functor->crBackground = Ptr->GetBackgroundColor(Ptr);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
