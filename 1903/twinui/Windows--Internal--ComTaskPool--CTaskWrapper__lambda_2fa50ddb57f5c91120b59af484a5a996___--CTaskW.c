/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996_____lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x180234BAC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x18023533C (Windows--Internal--ComTaskPool--QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996_____lambda_2fa50ddb57f5c91120b59af484a5a996___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  StringFeedbackEngineInternal **v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  v4 = (StringFeedbackEngineInternal **)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)(a2 + 8) )
  {
    *(_QWORD *)&lambda[1].gap8 = *v4;
    *v4 = 0LL;
  }
  LOBYTE(lambda[2].__vftable) = *(_BYTE *)(a2 + 16);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::_vftable_;
}
