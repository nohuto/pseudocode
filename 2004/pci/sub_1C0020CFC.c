/*
 * XREFs of sub_1C0020CFC @ 0x1C0020CFC
 * Callers:
 *     sub_1C001FDF0 @ 0x1C001FDF0 (sub_1C001FDF0.c)
 *     sub_1C0022CD0 @ 0x1C0022CD0 (sub_1C0022CD0.c)
 *     sub_1C0023D20 @ 0x1C0023D20 (sub_1C0023D20.c)
 * Callees:
 *     sub_1C001FF2C @ 0x1C001FF2C (sub_1C001FF2C.c)
 *     sub_1C0020D44 @ 0x1C0020D44 (sub_1C0020D44.c)
 *     sub_1C0020EDC @ 0x1C0020EDC (sub_1C0020EDC.c)
 */

__int64 __fastcall sub_1C0020CFC(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    sub_1C001FF2C(a1);
  if ( *(_DWORD *)(a2 + 4) )
    sub_1C0020EDC(a1, a2);
  return sub_1C0020D44(a1);
}
