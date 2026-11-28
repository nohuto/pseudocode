/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55_____lambda_23653ac9bb94c2aaf328357cd3c37d55___ @ 0x1800C8E58
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_23653ac9bb94c2aaf328357cd3c37d55___ @ 0x1800C8EC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_23653ac9bb94c2aaf328357cd3c37d55___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032CEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@$$QEAV01@@Z @ 0x1803AE99C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55_____lambda_23653ac9bb94c2aaf328357cd3c37d55___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    a1 + 40,
    a2 + 24);
  *(_QWORD *)a1 = &off_180449A38;
  return a1;
}
