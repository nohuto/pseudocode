/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de_____lambda_7170bdd57d44cc53ad525ceedd6b69de___ @ 0x1803F1ECC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7170bdd57d44cc53ad525ceedd6b69de___ @ 0x1803F2198 (Windows--Internal--ComTaskPool--QueueTask__lambda_7170bdd57d44cc53ad525ceedd6b69de___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de_____lambda_7170bdd57d44cc53ad525ceedd6b69de___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  _QWORD *v4; // rcx
  IObjectArray **v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)(a2 + 8) )
  {
    *(_QWORD *)&lambda[1].gap8 = *v4;
    *v4 = 0LL;
  }
  v5 = (IObjectArray **)(a2 + 16);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v5;
    *v5 = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___::_vftable_;
}
