/*
 * XREFs of wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x1803E24E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x1803E34D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(
        CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79>::()::__l5::<lambda_615991d0914bab868e5e9e4eea663edf> *functor)
{
  SplashScreen::CSplashScreenConfiguration *Ptr; // rcx
  ISplashScreenUI *v3; // rdi
  __int64 v4; // rax
  __int64 result; // rax

  Ptr = functor->spConfiguration->_Ptr;
  v3 = functor->spSplashScreenUI->ptr_;
  try
  {
    v4 = Ptr->GetApplicationName(Ptr);
    v3->AppNameLoaded(v3, (const wchar_t *)v4, *(unsigned __int8 *)functor->fSetWindowTitle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
