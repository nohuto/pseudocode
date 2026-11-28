/*
 * XREFs of sub_180513AC0 @ 0x180513AC0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_180514384 @ 0x180514384 (sub_180514384.c)
 */

__int64 __fastcall sub_180513AC0(__int64 a1, HMENU a2, UINT a3, UINT a4, UINT uIDAdjustMax)
{
  __int64 v7; // rdx

  v7 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 32) = a4;
  sub_180514384(a1, v7);
  return Shell_MergeMenus(a2, *(HMENU *)(a1 + 16), a3, a4, uIDAdjustMax, 6u) - *(_DWORD *)(a1 + 32);
}
