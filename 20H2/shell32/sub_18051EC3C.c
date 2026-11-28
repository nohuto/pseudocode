/*
 * XREFs of sub_18051EC3C @ 0x18051EC3C
 * Callers:
 *     sub_18051ED14 @ 0x18051ED14 (sub_18051ED14.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18051EC3C(__int64 a1)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805CF6F0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
