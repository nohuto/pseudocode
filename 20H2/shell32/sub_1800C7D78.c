/*
 * XREFs of sub_1800C7D78 @ 0x1800C7D78
 * Callers:
 *     sub_180012428 @ 0x180012428 (sub_180012428.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_1800C7D78(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)a1 = &off_1805D28E8;
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
