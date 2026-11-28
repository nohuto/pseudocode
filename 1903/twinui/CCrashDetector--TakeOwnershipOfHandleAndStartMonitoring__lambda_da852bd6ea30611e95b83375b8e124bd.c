/*
 * XREFs of CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x1803E3EC8
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803E4674 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___(
        CCrashDetector *hObject,
        CSplashScreenTimer::_MaxLifetimeTimerFired::__l8::<lambda_da852bd6ea30611e95b83375b8e124bd> *fn,
        CCrashDetector::CHandler_vtbl **a3)
{
  CCrashDetector::CHandler *v6; // rax
  CCrashDetector::CHandler *v7; // r8

  v6 = (CCrashDetector::CHandler *)operator new(0x10uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_da852bd6ea30611e95b83375b8e124bd___::_vftable_;
    v6[1].__vftable = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(hObject, (char *)fn, v7);
}
