/*
 * XREFs of GetPackageOSMaxVersionTested @ 0x1800EB240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageOSMaxVersionTested(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  if ( !a1 || !a2 )
    return 87LL;
  if ( !*(_WORD *)(a1 + 6) )
    return 1168LL;
  v2 = a1 + *(unsigned __int16 *)(a1 + 6);
  if ( !v2 )
    return 1168LL;
  *a2 = *(_QWORD *)(v2 + 16);
  return 0LL;
}
