/*
 * XREFs of ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x18013FA14
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x1801750A4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18024A06C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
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
