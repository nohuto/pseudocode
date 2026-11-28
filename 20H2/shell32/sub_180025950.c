/*
 * XREFs of sub_180025950 @ 0x180025950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180025950(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 96LL))(*(_QWORD *)(a1 + 168));
  else
    return sub_1800230EC(a1 + 16, a2);
}
