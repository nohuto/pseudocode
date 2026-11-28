/*
 * XREFs of sub_180095508 @ 0x180095508
 * Callers:
 *     sub_18009517C @ 0x18009517C (sub_18009517C.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180095508(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  *(_QWORD *)a1 = off_1805916C0;
  *(_QWORD *)(a1 + 8) = off_1805916A0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  result = a1;
  *(_DWORD *)(a1 + 16) = 1;
  return result;
}
