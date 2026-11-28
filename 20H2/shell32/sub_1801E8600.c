/*
 * XREFs of sub_1801E8600 @ 0x1801E8600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E8600(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 1296);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 104LL))(v1);
  else
    return 2147500037LL;
}
