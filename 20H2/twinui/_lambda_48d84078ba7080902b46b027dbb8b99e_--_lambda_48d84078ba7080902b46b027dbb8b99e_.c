/*
 * XREFs of _lambda_48d84078ba7080902b46b027dbb8b99e_::_lambda_48d84078ba7080902b46b027dbb8b99e_ @ 0x180336E50
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_48d84078ba7080902b46b027dbb8b99e___ @ 0x180336864 (Windows--Internal--ComTaskPool--QueueTask__lambda_48d84078ba7080902b46b027dbb8b99e___.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1803372C0 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 */

__int64 __fastcall lambda_48d84078ba7080902b46b027dbb8b99e_::_lambda_48d84078ba7080902b46b027dbb8b99e_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_QWORD *)(a1 + 48) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v5;
  *((_BYTE *)a2 + 56) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 64,
    a2 + 8);
  *(_QWORD *)(a1 + 64) = &ClickNoteLogTelemetry::Launched::`vftable';
  *(_BYTE *)(a1 + 376) = *((_BYTE *)a2 + 376);
  return a1;
}
