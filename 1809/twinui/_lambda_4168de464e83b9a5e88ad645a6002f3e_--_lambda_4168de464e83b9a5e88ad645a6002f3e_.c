/*
 * XREFs of _lambda_4168de464e83b9a5e88ad645a6002f3e_::_lambda_4168de464e83b9a5e88ad645a6002f3e_ @ 0x180343F8C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4168de464e83b9a5e88ad645a6002f3e___ @ 0x180343AF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_4168de464e83b9a5e88ad645a6002f3e___.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18034436C (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 */

__int64 __fastcall lambda_4168de464e83b9a5e88ad645a6002f3e_::_lambda_4168de464e83b9a5e88ad645a6002f3e_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v4;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v5;
  *(_BYTE *)(a2 + 64) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 72,
    a2 + 72);
  *(_QWORD *)(a1 + 72) = &ClickNoteLogTelemetry::Screenshot::`vftable';
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 384);
  return a1;
}
