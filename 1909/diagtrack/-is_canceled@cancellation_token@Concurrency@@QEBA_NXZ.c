/*
 * XREFs of ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x1800573F0
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18007321C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Concurrency::cancellation_token::is_canceled(Concurrency::cancellation_token *this)
{
  __int64 v1; // rax
  char v2; // cl

  v1 = *(_QWORD *)this;
  v2 = 0;
  if ( v1 )
    return *(_DWORD *)(v1 + 16) != 0;
  return v2;
}
