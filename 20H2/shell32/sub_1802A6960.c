/*
 * XREFs of sub_1802A6960 @ 0x1802A6960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A6960(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 88LL))(v4, a2);
  else
    return sub_1802A68D8(a1 + 88, a1, a2);
}
