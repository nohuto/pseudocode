/*
 * XREFs of sub_1801E3250 @ 0x1801E3250
 * Callers:
 *     sub_1801E3378 @ 0x1801E3378 (sub_1801E3378.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E3250(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_18058B750;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_180045640((_QWORD *)(a1 + 112));
  v2 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805B27C0;
  *(_QWORD *)(a1 + 40) = off_1805B27F0;
  *(_QWORD *)(a1 + 48) = off_1805B2700;
  *(_QWORD *)(a1 + 56) = off_1805B2728;
  *(_QWORD *)(a1 + 64) = off_1805B2760;
  *(_QWORD *)(a1 + 72) = off_1805B2780;
  *(_QWORD *)(a1 + 80) = off_1805B2680;
  *(_QWORD *)(a1 + 88) = off_1805B26A0;
  *(_QWORD *)(a1 + 96) = off_1805B26C0;
  *(_QWORD *)(a1 + 104) = off_1805B26E0;
  *(_QWORD *)(a1 + 112) = off_1805B2638;
  *(_DWORD *)(a1 + 148) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
