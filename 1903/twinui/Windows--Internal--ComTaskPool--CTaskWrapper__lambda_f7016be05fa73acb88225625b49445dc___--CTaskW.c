/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc_____lambda_f7016be05fa73acb88225625b49445dc___ @ 0x1800BE2BC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f7016be05fa73acb88225625b49445dc___ @ 0x1800BE550 (Windows--Internal--ComTaskPool--QueueTask__lambda_f7016be05fa73acb88225625b49445dc___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z @ 0x180365A30 (--0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc_____lambda_f7016be05fa73acb88225625b49445dc___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  v4 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  lambda[2].gap8 = 0;
  lambda[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v4;
  *(_BYTE *)(a2 + 24) = 1;
  *(_QWORD *)&lambda[3].gap8 = *(_QWORD *)(a2 + 40);
  lambda[4].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  lambda[4].gap8 = 0;
  lambda[3].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v5;
  *(_BYTE *)(a2 + 56) = 1;
  ClickNoteLogTelemetry::Screenshot::Screenshot(
    (ClickNoteLogTelemetry::Screenshot *)&lambda[5],
    (ClickNoteLogTelemetry::Screenshot *)(a2 + 64));
  lambda[24].gap8 = *(_BYTE *)(a2 + 376);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::_vftable_;
}
