/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x180195A7C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___ @ 0x180195E68 (Windows--Internal--ComTaskPool--QueueTask__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f_____lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **v4; // rcx
  HWND__ **v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = *v4;
    *v4 = 0LL;
  }
  v5 = (HWND__ **)(a2 + 24);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&lambda[2].gap8 = *v5;
    *v5 = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3b46ed23b3dd0b378dac659cf1bfdc9f___::_vftable_;
}
