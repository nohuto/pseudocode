/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc_____lambda_f7016be05fa73acb88225625b49445dc___ @ 0x1800C29B8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f7016be05fa73acb88225625b49445dc___ @ 0x1800C2C4C (Windows--Internal--ComTaskPool--QueueTask__lambda_f7016be05fa73acb88225625b49445dc___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z @ 0x180364B90 (--0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc_____lambda_f7016be05fa73acb88225625b49445dc___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 16) = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 56) = a2[5];
  *(_QWORD *)(a1 + 64) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 48) = v5;
  *((_BYTE *)a2 + 56) = 1;
  ClickNoteLogTelemetry::Screenshot::Screenshot(a1 + 80, a2 + 8);
  *(_BYTE *)(a1 + 392) = *((_BYTE *)a2 + 376);
  *(_QWORD *)a1 = &off_18047BA08;
  return a1;
}
