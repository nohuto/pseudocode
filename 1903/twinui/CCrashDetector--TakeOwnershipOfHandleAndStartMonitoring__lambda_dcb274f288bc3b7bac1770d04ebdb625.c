/*
 * XREFs of CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625___ @ 0x1801319B0
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_dcb274f288bc3b7bac1770d04ebdb625___(
        CCrashDetector *hObject,
        HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l2::<lambda_29e748752007521b1953b2222a783f11>::()::__l11::<lambda_dcb274f288bc3b7bac1770d04ebdb625> *fn,
        __int64 a3)
{
  CCrashDetector::CHandler *v6; // r8
  CCrashDetector::CHandler_vtbl *v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v6 = (CCrashDetector::CHandler *)operator new(0x18uLL, &std::nothrow);
  if ( v6 )
  {
    v6->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_dcb274f288bc3b7bac1770d04ebdb625___::_vftable_;
    v7 = *(CCrashDetector::CHandler_vtbl **)a3;
    v6[1].__vftable = *(CCrashDetector::CHandler_vtbl **)a3;
    if ( v7 )
    {
      v8 = (signed __int64)v7[12].~CCrashDetector::CHandler;
      while ( v8 >= 0 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&v7[12], v8 + 1, v8);
        if ( v9 == v8 )
          goto LABEL_8;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v8 + 16));
    }
LABEL_8:
    LODWORD(v6[2].__vftable) = *(_DWORD *)(a3 + 8);
  }
  else
  {
    v6 = 0LL;
  }
  return CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(hObject, fn, v6);
}
