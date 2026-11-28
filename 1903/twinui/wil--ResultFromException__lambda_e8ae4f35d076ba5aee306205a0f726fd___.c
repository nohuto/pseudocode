/*
 * XREFs of wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x1803E2568
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803E2E34 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 * Callees:
 *     _lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator() @ 0x1803E2A54 (_lambda_e8ae4f35d076ba5aee306205a0f726fd_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___(
        CreateSplashScreenUI::__l2::<lambda_e8ae4f35d076ba5aee306205a0f726fd> *functor)
{
  __int64 result; // rax

  try
  {
    lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator()(functor);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
