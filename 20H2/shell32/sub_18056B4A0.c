/*
 * XREFs of sub_18056B4A0 @ 0x18056B4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804281A0 @ 0x1804281A0 (sub_1804281A0.c)
 */

__int64 __fastcall sub_18056B4A0(HWND a1, __int64 a2)
{
  if ( (unsigned int)sub_1804281A0(a1, L"PersonalizationThemeChangeListener") )
    PostMessageW(a1, 0x401u, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
  return 1LL;
}
