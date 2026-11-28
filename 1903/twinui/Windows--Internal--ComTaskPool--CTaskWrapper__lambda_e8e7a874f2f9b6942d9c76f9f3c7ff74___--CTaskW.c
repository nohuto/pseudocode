/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BD574
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___ @ 0x1801BD850 (Windows--Internal--ComTaskPool--QueueTask__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_____lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  unsigned __int64 v4; // rax
  wchar_t **v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  *(_QWORD *)&lambda[2].gap8 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)&lambda[1].gap8 = v4;
  LOBYTE(lambda[3].__vftable) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  v5 = (wchar_t **)(a2 + 40);
  *(_QWORD *)&lambda[3].gap8 = 0LL;
  if ( &lambda[3].gap8 != (_BYTE *)v5 )
  {
    *(_QWORD *)&lambda[3].gap8 = *v5;
    *v5 = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::_vftable_;
}
