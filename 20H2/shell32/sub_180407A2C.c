/*
 * XREFs of sub_180407A2C @ 0x180407A2C
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

void __fastcall sub_180407A2C(__int64 a1, HWND a2, HWND a3)
{
  if ( (*(_BYTE *)(a1 + 144) & 2) == 0 && !*(_DWORD *)(a1 + 100) )
  {
    sub_180407CEC(a1, 12LL, 12LL);
    if ( !IsChild(a2, a3) && a3 != *(HWND *)(a1 + 120) )
      IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 64, 1LL);
  }
}
