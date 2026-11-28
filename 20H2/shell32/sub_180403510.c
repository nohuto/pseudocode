/*
 * XREFs of sub_180403510 @ 0x180403510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180403510(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 88) )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 88))(
             *(_QWORD *)(a1 + 88),
             &stru_1805F4710,
             a2);
  else
    return 2147947423LL;
}
