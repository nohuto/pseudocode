/*
 * XREFs of sub_18034F634 @ 0x18034F634
 * Callers:
 *     sub_1800C80F0 @ 0x1800C80F0 (sub_1800C80F0.c)
 *     sub_18034E890 @ 0x18034E890 (sub_18034E890.c)
 *     sub_18034E900 @ 0x18034E900 (sub_18034E900.c)
 *     sub_18034E970 @ 0x18034E970 (sub_18034E970.c)
 *     sub_18034E9E0 @ 0x18034E9E0 (sub_18034E9E0.c)
 *     sub_18034EC10 @ 0x18034EC10 (sub_18034EC10.c)
 *     sub_18034ECD0 @ 0x18034ECD0 (sub_18034ECD0.c)
 *     sub_18034F130 @ 0x18034F130 (sub_18034F130.c)
 *     sub_18034F220 @ 0x18034F220 (sub_18034F220.c)
 *     sub_18034F310 @ 0x18034F310 (sub_18034F310.c)
 *     sub_18034F5E0 @ 0x18034F5E0 (sub_18034F5E0.c)
 *     sub_18034F868 @ 0x18034F868 (sub_18034F868.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034F634(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
    return SHWeakQueryInterface(a1 + 8, *(_QWORD *)(a1 + 32), &stru_1805F47A8, a1 + 40);
  return result;
}
