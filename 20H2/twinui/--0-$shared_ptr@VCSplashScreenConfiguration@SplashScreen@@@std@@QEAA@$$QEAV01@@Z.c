/*
 * XREFs of ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@$$QEAV01@@Z @ 0x1803AE99C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55_____lambda_23653ac9bb94c2aaf328357cd3c37d55___ @ 0x1800C8E58 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___--CTaskW.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    v2 = *a2;
    a2[1] = 0LL;
    v3 = *a1;
    *a1 = v2;
    *a2 = v3;
  }
  return a1;
}
