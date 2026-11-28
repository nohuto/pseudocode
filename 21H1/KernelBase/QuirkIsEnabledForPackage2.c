/*
 * XREFs of QuirkIsEnabledForPackage2 @ 0x1800872E0
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x18008F184 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabledForPackage2(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledForPackage2Worker(a1, a2, a3, a4, a5);
  else
    return 2147500033LL;
}
