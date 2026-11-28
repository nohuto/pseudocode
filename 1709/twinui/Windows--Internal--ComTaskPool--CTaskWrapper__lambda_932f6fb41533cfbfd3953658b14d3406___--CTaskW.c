/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406___::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406_____lambda_932f6fb41533cfbfd3953658b14d3406___ @ 0x1804A1C6C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___ @ 0x1804A210C (Windows--Internal--ComTaskPool--QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406___::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406_____lambda_932f6fb41533cfbfd3953658b14d3406___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  unsigned __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406___::_vftable_;
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  *(_QWORD *)&lambda[2].gap8 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)&lambda[1].gap8 = v4;
  LOBYTE(lambda[3].__vftable) = 0;
  *(_BYTE *)(a2 + 32) = 1;
}
