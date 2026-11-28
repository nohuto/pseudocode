/*
 * XREFs of sub_180529154 @ 0x180529154
 * Callers:
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052A880 @ 0x18052A880 (sub_18052A880.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180529154(__int64 a1, __int64 a2)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)(a1 + 8) = &off_1805B16D8;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = off_1805CF9B8;
  *(_QWORD *)(a1 + 8) = off_1805CF990;
  *(_DWORD *)(a1 + 24) = 1;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
