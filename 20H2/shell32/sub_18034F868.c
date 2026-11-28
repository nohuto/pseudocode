/*
 * XREFs of sub_18034F868 @ 0x18034F868
 * Callers:
 *     sub_18034F020 @ 0x18034F020 (sub_18034F020.c)
 *     sub_18034F0A0 @ 0x18034F0A0 (sub_18034F0A0.c)
 * Callees:
 *     sub_18034F634 @ 0x18034F634 (sub_18034F634.c)
 */

__int64 __fastcall sub_18034F868(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 56) )
    return 0LL;
  result = sub_18034F634(a1);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(a1 + 8, *(_QWORD *)(a1 + 32), &unk_1805F77C0, a1 + 56);
  return result;
}
