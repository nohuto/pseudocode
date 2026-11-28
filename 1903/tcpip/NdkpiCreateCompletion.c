/*
 * XREFs of NdkpiCreateCompletion @ 0x1C00C24E0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C25DC (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  return ndkpiCreateCompletionCore(a1, a2, a3, 0LL);
}
