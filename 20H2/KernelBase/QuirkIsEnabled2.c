/*
 * XREFs of QuirkIsEnabled2 @ 0x1800E82F0
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800965E4 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled2(unsigned int a1, __int64 a2)
{
  if ( IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabled2Worker(a1, a2);
  else
    return 0LL;
}
