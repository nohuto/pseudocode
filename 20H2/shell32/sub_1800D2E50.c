/*
 * XREFs of sub_1800D2E50 @ 0x1800D2E50
 * Callers:
 *     sub_1800D2DC0 @ 0x1800D2DC0 (sub_1800D2DC0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_1800D2E50(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &off_18059B4A0;
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
