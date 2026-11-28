/*
 * XREFs of sub_18052F3F0 @ 0x18052F3F0
 * Callers:
 *     sub_18052F640 @ 0x18052F640 (sub_18052F640.c)
 *     sub_1805302A0 @ 0x1805302A0 (sub_1805302A0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18052F3F0(__int64 a1, __int64 a2)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &off_1805ABB80;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 72));
  return a1;
}
