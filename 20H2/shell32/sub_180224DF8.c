/*
 * XREFs of sub_180224DF8 @ 0x180224DF8
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z @ 0x1802252A0 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z.c)
 *     sub_1803A5290 @ 0x1803A5290 (sub_1803A5290.c)
 *     sub_1803E6FD0 @ 0x1803E6FD0 (sub_1803E6FD0.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_180224DF8(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  return sub_18001D3AC((__int64 *)(a1 + 40));
}
