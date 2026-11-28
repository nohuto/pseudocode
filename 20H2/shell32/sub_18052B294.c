/*
 * XREFs of sub_18052B294 @ 0x18052B294
 * Callers:
 *     sub_18052B3E0 @ 0x18052B3E0 (sub_18052B3E0.c)
 *     sub_18052BDE0 @ 0x18052BDE0 (sub_18052BDE0.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18052B294(__int64 a1, __int64 a2)
{
  SHELL32_PifMgr_CloseProperties(a1);
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &off_1805ABB48;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
