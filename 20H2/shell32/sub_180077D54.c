/*
 * XREFs of sub_180077D54 @ 0x180077D54
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_180232560 @ 0x180232560 (sub_180232560.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1801122E8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset @ 0x180112A6C (memset.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180077D54(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180590CF0;
  *(_QWORD *)(a1 + 16) = off_180590CB0;
  v2 = a1 + 24;
  *(_QWORD *)(a1 + 24) = off_180590C90;
  *(_QWORD *)(a1 + 32) = off_180590C70;
  *(_QWORD *)(a1 + 40) = off_180590C50;
  *(_QWORD *)(a1 + 48) = off_180590C28;
  *(_QWORD *)(a1 + 56) = off_180590C00;
  *(_QWORD *)(a1 + 64) = off_180590BC8;
  *(_QWORD *)(a1 + 72) = off_180590BA0;
  *(_QWORD *)(a1 + 80) = off_180590B78;
  *(_QWORD *)(a1 + 88) = off_180590B58;
  *(_QWORD *)(a1 + 96) = off_180590B38;
  *(_DWORD *)(a1 + 104) = 1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_DWORD *)(a1 + 192) = -1;
  *(_BYTE *)(a1 + 196) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 776),
    8uLL,
    0x40uLL,
    (void (*)(void *))__crt_deferred_errno_cache::__crt_deferred_errno_cache,
    (void (*)(void *))sub_180005630);
  *(_QWORD *)(a1 + 1288) = 0LL;
  *(_QWORD *)(a1 + 1296) = 0LL;
  *(_QWORD *)(a1 + 1304) = 0LL;
  *(_QWORD *)(a1 + 1312) = 0LL;
  *(_QWORD *)(a1 + 1320) = 0LL;
  *(_DWORD *)(a1 + 1348) = 0;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_QWORD *)(a1 + 1360) = 0LL;
  *(_QWORD *)(a1 + 1368) = 0LL;
  *(_QWORD *)(a1 + 1376) = 0LL;
  *(_QWORD *)(a1 + 1384) = 0LL;
  v3 = sub_180040F50(0x28uLL);
  if ( v3 )
  {
    *v3 = off_1805B1420;
    v3[1] = off_1805B13F8;
    v3[2] = off_1805B13D0;
    *((_DWORD *)v3 + 6) = 1;
    v3[4] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 248) = v3;
  if ( v3 )
    v3[4] = v2;
  *(_OWORD *)(a1 + 1328) = 0LL;
  *(_DWORD *)(a1 + 1344) = 0;
  memset((void *)(a1 + 264), 0, 0x200uLL);
  sub_180077F88();
  return a1;
}
