/*
 * XREFs of sub_1800450F8 @ 0x1800450F8
 * Callers:
 *     sub_180047C98 @ 0x180047C98 (sub_180047C98.c)
 *     WOWShellExecute @ 0x1801E1FC0 (WOWShellExecute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800450F8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = off_18058B5F8;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 8) = off_18058B5D8;
  *(_QWORD *)(a1 + 16) = off_18058B5B8;
  *(_QWORD *)(a1 + 24) = off_18058B598;
  *(_QWORD *)(a1 + 32) = off_18058B578;
  *(_QWORD *)(a1 + 40) = off_18058B558;
  *(_QWORD *)(a1 + 48) = off_18058B538;
  *(_QWORD *)(a1 + 56) = off_18058B510;
  *(_QWORD *)(a1 + 64) = off_18058B4F0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = a3;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 232) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  return result;
}
