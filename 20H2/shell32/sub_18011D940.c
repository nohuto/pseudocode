/*
 * XREFs of sub_18011D940 @ 0x18011D940
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 * Callees:
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 */

__int64 __fastcall sub_18011D940(__int64 a1, LPWSTR *a2, DWORD *a3, _QWORD **a4)
{
  _QWORD *v4; // rbx
  DWORD v5; // eax
  unsigned int v6; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a4;
  v5 = ExpandEnvironmentStringsW(**(LPCWSTR **)(a1 + 8), *a2, *a3);
  v6 = 0;
  *v4 = v5;
  if ( !v5 )
    return (unsigned int)sub_1801BB418(
                           retaddr,
                           137LL,
                           "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
  return v6;
}
