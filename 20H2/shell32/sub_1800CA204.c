/*
 * XREFs of sub_1800CA204 @ 0x1800CA204
 * Callers:
 *     sub_1800C98C0 @ 0x1800C98C0 (sub_1800C98C0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_1800CA204(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  *(_QWORD *)a1 = &off_18059CF20;
  *(_QWORD *)(a1 + 8) = &off_18059CF00;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  result = a1;
  *(_DWORD *)(a1 + 36) = 1;
  return result;
}
