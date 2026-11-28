/*
 * XREFs of sub_1800D4F14 @ 0x1800D4F14
 * Callers:
 *     sub_1800D4CB0 @ 0x1800D4CB0 (sub_1800D4CB0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D50C0 @ 0x1800D50C0 (sub_1800D50C0.c)
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D4F14(__int64 a1, __int64 a2, IUnknown *a3)
{
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  SHELL32_PifMgr_CloseProperties(a1 + 16);
  SHELL32_PifMgr_CloseProperties(a1 + 24);
  SHELL32_PifMgr_CloseProperties(a1 + 32);
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805A22F0;
  *(_QWORD *)(a1 + 8) = off_18058AEE8;
  *(_QWORD *)(a1 + 16) = off_18058AEC8;
  *(_QWORD *)(a1 + 24) = off_18058AEA8;
  *(_QWORD *)(a1 + 32) = off_18058AE88;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  IUnknown_Set((IUnknown **)(a1 + 72), a3);
  v7 = a2;
  sub_18001DEC0((__int64 *)(a1 + 80));
  sub_1800D50C0(a1 + 80, &v7);
  return a1;
}
