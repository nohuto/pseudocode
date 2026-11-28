/*
 * XREFs of sub_1804A9AD4 @ 0x1804A9AD4
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_9 @ 0x1804A9C20 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_9.c)
 * Callees:
 *     sub_1800430D8 @ 0x1800430D8 (sub_1800430D8.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1804AB4D0 @ 0x1804AB4D0 (sub_1804AB4D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A9AD4(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805CCB28;
  sub_1804AB4D0(*(_QWORD *)(a1 + 40));
  LocalFree(*(HLOCAL *)(a1 + 48));
  if ( *(_QWORD *)(a1 + 56) )
    sub_1800430D8((void **)(a1 + 56));
  *(_QWORD *)a1 = &off_1805A9560;
  return sub_1800444F8((__int64 *)(a1 + 32));
}
