/*
 * XREFs of QuirkIsEnabledForPackage4 @ 0x180082390
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackage3WorkerPresent @ 0x180089D20 (IsQuirkIsEnabledForPackage3WorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackage3WorkerPresent() )
    return QuirkIsEnabledForPackage4Worker(a1, a2, a3, a4, a5);
  else
    return 2147500033LL;
}
