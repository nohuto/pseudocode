/*
 * XREFs of QuirkIsEnabledForPackage3 @ 0x18007A450
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackage3WorkerPresent @ 0x18008F7C8 (IsQuirkIsEnabledForPackage3WorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage3(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackage3WorkerPresent() )
    return QuirkIsEnabledForPackage3Worker(a1, a2, a3, a4, a5);
  else
    return 2147500033LL;
}
