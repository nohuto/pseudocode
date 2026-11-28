/*
 * XREFs of sub_1C0013BF0 @ 0x1C0013BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000F7E0 @ 0x1C000F7E0 (sub_1C000F7E0.c)
 */

__int64 __fastcall sub_1C0013BF0(__int64 a1, __int64 a2, __int64 a3)
{
  sub_1C000F7E0(a3, a2);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return 0LL;
}
