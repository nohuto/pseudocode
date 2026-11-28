/*
 * XREFs of sub_180366D28 @ 0x180366D28
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_7 @ 0x180366EF0 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_7.c)
 * Callees:
 *     sub_1800430D8 @ 0x1800430D8 (sub_1800430D8.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180076C30 @ 0x180076C30 (sub_180076C30.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180366D28(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BE7D0;
  sub_180076C30(*(volatile signed __int32 **)(a1 + 40));
  if ( *(_QWORD *)(a1 + 56) )
    sub_1800430D8((void **)(a1 + 56));
  if ( *(_QWORD *)(a1 + 48) )
    sub_1800E0844((void **)(a1 + 48));
  *(_QWORD *)a1 = &off_1805A9560;
  return sub_1800444F8((__int64 *)(a1 + 32));
}
