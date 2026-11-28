/*
 * XREFs of sub_18000F5A8 @ 0x18000F5A8
 * Callers:
 *     sub_18000EDF8 @ 0x18000EDF8 (sub_18000EDF8.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000F5A8(__int64 a1)
{
  sub_180096264(a1);
  sub_180096264(a1 + 8);
  sub_180045640(a1 + 16);
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)a1 = off_1805953D0;
  *(_QWORD *)(a1 + 8) = off_1805953A0;
  *(_QWORD *)(a1 + 16) = off_1805952D0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_QWORD *)a1 = off_180595348;
  *(_QWORD *)(a1 + 8) = off_180595318;
  *(_QWORD *)(a1 + 16) = off_1805952D0;
  *(_DWORD *)(a1 + 1632) = 3;
  *(_DWORD *)(a1 + 1636) = 0;
  *(_DWORD *)(a1 + 1640) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 1648), 0, 0);
  return a1;
}
