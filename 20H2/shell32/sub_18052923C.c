/*
 * XREFs of sub_18052923C @ 0x18052923C
 * Callers:
 *     sub_1805295F0 @ 0x1805295F0 (sub_1805295F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18052923C(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = &off_1805B16D8;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = &off_1805A1DC8;
  *(_QWORD *)(a1 + 32) = &unk_1806021A0;
  *(_QWORD *)(a1 + 40) = &unk_1805FE480;
  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = &off_1805908E0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)a1 = &off_1805CF930;
  *(_QWORD *)(a1 + 8) = off_1805CF8D8;
  *(_QWORD *)(a1 + 24) = off_1805CF8C8;
  *(_QWORD *)(a1 + 64) = off_1805CF900;
  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
