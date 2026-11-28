/*
 * XREFs of sub_180568CF0 @ 0x180568CF0
 * Callers:
 *     sub_180569960 @ 0x180569960 (sub_180569960.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_180568CF0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &off_1805D28B0;
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
