/*
 * XREFs of sub_18050BEF0 @ 0x18050BEF0
 * Callers:
 *     sub_18050CD50 @ 0x18050CD50 (sub_18050CD50.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18050BEF0(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 108) = 0;
  *(_QWORD *)a1 = off_1805CF178;
  result = a1;
  *(_DWORD *)(a1 + 120) = 1;
  return result;
}
