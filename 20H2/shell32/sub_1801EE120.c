/*
 * XREFs of sub_1801EE120 @ 0x1801EE120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EE120(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 688);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  else
    return 2147549183LL;
}
