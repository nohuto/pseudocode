/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54___::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x180243FFC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x1802441EC (Windows--Internal--ComTaskPool--QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54___::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  _QWORD *v4; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1].gap8 != (_BYTE *)(a2 + 8) )
  {
    *(_QWORD *)&lambda[1].gap8 = *v4;
    *v4 = 0LL;
  }
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  lambda[2].gap8 = 0;
  *(_BYTE *)(a2 + 24) = 1;
}
