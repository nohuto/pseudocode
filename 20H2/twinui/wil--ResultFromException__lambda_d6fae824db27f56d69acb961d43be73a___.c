/*
 * XREFs of wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a___ @ 0x1800C8FE8
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803AEEF8 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 * Callees:
 *     _lambda_d6fae824db27f56d69acb961d43be73a_::operator() @ 0x1800C91F0 (_lambda_d6fae824db27f56d69acb961d43be73a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_d6fae824db27f56d69acb961d43be73a_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
