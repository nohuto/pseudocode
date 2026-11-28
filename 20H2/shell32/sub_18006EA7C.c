/*
 * XREFs of sub_18006EA7C @ 0x18006EA7C
 * Callers:
 *     sub_18001FBA8 @ 0x18001FBA8 (sub_18001FBA8.c)
 *     sub_18006E9B8 @ 0x18006E9B8 (sub_18006E9B8.c)
 *     sub_180586E40 @ 0x180586E40 (sub_180586E40.c)
 * Callees:
 *     SHELL32_PifMgr_CloseProperties @ 0x1801B6340 (SHELL32_PifMgr_CloseProperties.c)
 */

__int64 __fastcall sub_18006EA7C(__int64 a1)
{
  __int64 result; // rax

  ((void (*)(void))SHELL32_PifMgr_CloseProperties)();
  SHELL32_PifMgr_CloseProperties(a1 + 8);
  result = a1;
  *(_DWORD *)(a1 + 20) = 1;
  return result;
}
