/*
 * XREFs of QuirkGetData2 @ 0x1800BE2F0
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x18008B36C (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkGetData2(__int64 a1, __int64 a2)
{
  if ( IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkGetData2Worker(a1, a2);
  else
    return 2147500033LL;
}
