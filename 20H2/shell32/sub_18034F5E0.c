/*
 * XREFs of sub_18034F5E0 @ 0x18034F5E0
 * Callers:
 *     sub_18034EC80 @ 0x18034EC80 (sub_18034EC80.c)
 *     sub_18034EE20 @ 0x18034EE20 (sub_18034EE20.c)
 *     sub_18034EE90 @ 0x18034EE90 (sub_18034EE90.c)
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 *     sub_18034EF40 @ 0x18034EF40 (sub_18034EF40.c)
 *     sub_18034EFB0 @ 0x18034EFB0 (sub_18034EFB0.c)
 *     sub_18034F1C0 @ 0x18034F1C0 (sub_18034F1C0.c)
 * Callees:
 *     sub_18034F634 @ 0x18034F634 (sub_18034F634.c)
 */

__int64 __fastcall sub_18034F5E0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 48) )
    return 0LL;
  result = sub_18034F634(a1);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(a1 + 8, *(_QWORD *)(a1 + 32), &stru_1805F4748, a1 + 48);
  return result;
}
