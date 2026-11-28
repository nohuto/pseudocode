/*
 * XREFs of sub_1802CF510 @ 0x1802CF510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C86C @ 0x18000C86C (sub_18000C86C.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 */

__int64 __fastcall sub_1802CF510(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v4; // ebx

  v4 = sub_18000CE30(a1);
  if ( v4 >= 0 )
    *a2 = sub_18000C86C(*(_QWORD *)(v3 + 104));
  return (unsigned int)v4;
}
