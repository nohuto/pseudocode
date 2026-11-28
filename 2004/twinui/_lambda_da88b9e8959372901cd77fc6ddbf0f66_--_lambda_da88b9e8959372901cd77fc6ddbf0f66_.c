/*
 * XREFs of _lambda_da88b9e8959372901cd77fc6ddbf0f66_::_lambda_da88b9e8959372901cd77fc6ddbf0f66_ @ 0x1803365D8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da88b9e8959372901cd77fc6ddbf0f66___ @ 0x180335EC4 (Windows--Internal--ComTaskPool--QueueTask__lambda_da88b9e8959372901cd77fc6ddbf0f66___.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180336730 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 */

__int64 __fastcall lambda_da88b9e8959372901cd77fc6ddbf0f66_::_lambda_da88b9e8959372901cd77fc6ddbf0f66_(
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
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 72,
    a2 + 72);
  *(_QWORD *)(a1 + 72) = &ClickNoteLogTelemetry::Screenshot::`vftable';
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 384);
  return a1;
}
