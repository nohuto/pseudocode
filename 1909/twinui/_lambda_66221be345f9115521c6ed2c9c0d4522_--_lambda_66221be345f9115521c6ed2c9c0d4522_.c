/*
 * XREFs of _lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800C2E20
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___ @ 0x1800C2B0C (Windows--Internal--ComTaskPool--QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___.c)
 * Callees:
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z @ 0x180364B90 (--0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522_(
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
  ClickNoteLogTelemetry::Screenshot::Screenshot(a1 + 72, a2 + 72);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 384);
  return a1;
}
