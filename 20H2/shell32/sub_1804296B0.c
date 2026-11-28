/*
 * XREFs of sub_1804296B0 @ 0x1804296B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804296B0(__int64 a1, IID *a2)
{
  __int64 v2; // rcx

  *a2 = stru_180602260;
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  else
    return 2147500033LL;
}
