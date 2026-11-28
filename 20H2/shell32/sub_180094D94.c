/*
 * XREFs of sub_180094D94 @ 0x180094D94
 * Callers:
 *     sub_180094BD0 @ 0x180094BD0 (sub_180094BD0.c)
 *     SHELL32_944 @ 0x18022E310 (SHELL32_944.c)
 *     sub_18031C920 @ 0x18031C920 (sub_18031C920.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 */

HRESULT __fastcall sub_180094D94(_WORD *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = sub_18004C818(a1, 0LL);
  return InitVariantFromBuffer(a1, v4, a2);
}
