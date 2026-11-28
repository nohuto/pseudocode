/*
 * XREFs of wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x1803ADED0
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803AE7A8 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 * Callees:
 *     _lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator() @ 0x1803AE3BC (_lambda_e8ae4f35d076ba5aee306205a0f726fd_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
