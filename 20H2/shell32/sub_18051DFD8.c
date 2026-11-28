/*
 * XREFs of sub_18051DFD8 @ 0x18051DFD8
 * Callers:
 *     sub_18051DED0 @ 0x18051DED0 (sub_18051DED0.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051DFB0 @ 0x18051DFB0 (sub_18051DFB0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18051DFD8(__int64 a1)
{
  sub_18051DFB0(a1);
  *(_QWORD *)a1 = off_1805CF6C0;
  *(_QWORD *)(a1 + 8) = off_1805CF690;
  *(_QWORD *)(a1 + 24) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 32));
  *(_BYTE *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_180045640((_QWORD *)(a1 + 80));
  *(_DWORD *)(a1 + 116) = 1;
  *(_QWORD *)a1 = &off_1805CF630;
  *(_QWORD *)(a1 + 8) = off_1805CF660;
  *(_QWORD *)(a1 + 80) = off_1805CF5E8;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
