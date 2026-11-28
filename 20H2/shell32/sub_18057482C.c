/*
 * XREFs of sub_18057482C @ 0x18057482C
 * Callers:
 *     sub_1805747C8 @ 0x1805747C8 (sub_1805747C8.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18057482C(__int64 a1)
{
  __int64 result; // rax

  SHELL32_PifMgr_CloseProperties(a1);
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
