/*
 * XREFs of sub_180095FE4 @ 0x180095FE4
 * Callers:
 *     SHELL32_200 @ 0x180095E00 (SHELL32_200.c)
 * Callees:
 *     sub_18009614C @ 0x18009614C (sub_18009614C.c)
 *     sub_180096224 @ 0x180096224 (sub_180096224.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180095FE4(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  _DWORD *v5; // rax

  v4 = 0;
  *(_DWORD *)(a1 + 128) = 0;
  sub_180096224(a1 + 80);
  *(_QWORD *)a1 = off_180591920;
  *(_QWORD *)(a1 + 8) = off_1805918F0;
  *(_QWORD *)(a1 + 16) = off_1805918D0;
  *(_QWORD *)(a1 + 24) = off_1805918A8;
  *(_QWORD *)(a1 + 32) = off_180591888;
  *(_QWORD *)(a1 + 40) = off_180591868;
  *(_QWORD *)(a1 + 48) = off_180591818;
  *(_QWORD *)(a1 + 56) = off_1805917F8;
  *(_QWORD *)(a1 + 64) = off_180591748;
  *(_QWORD *)(a1 + 72) = off_180591710;
  *(_QWORD *)(a1 + 80) = off_1805916E8;
  *(_DWORD *)(a1 + 132) = 1;
  *(_DWORD *)(a1 + 232) = 0;
  *(_WORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 284) = 0;
  *(_BYTE *)(a1 + 288) = sub_18009614C();
  *(_BYTE *)(a1 + 289) = 0;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 648) = a2;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_QWORD *)(a1 + 664) = 0LL;
  *(_QWORD *)(a1 + 672) = 0LL;
  *(_QWORD *)(a1 + 680) = 0LL;
  *(_QWORD *)(a1 + 688) = 0LL;
  *(_DWORD *)(a1 + 696) = 0;
  *(_BYTE *)(a1 + 700) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_DWORD *)(a1 + 440);
  do
  {
    *v5 = -1;
    ++v4;
    ++v5;
  }
  while ( v4 < 0x14 );
  return a1;
}
