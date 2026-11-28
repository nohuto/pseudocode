/*
 * XREFs of sub_18040766C @ 0x18040766C
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

int __fastcall sub_18040766C(__int64 a1, HWND a2, HWND a3)
{
  int result; // eax

  sub_180407CEC(a1, 0LL, 8LL);
  result = IsChild(a2, a3);
  if ( !result && a3 != *(HWND *)(a1 + 120) )
  {
    InvalidateRect(a2, 0LL, 1);
    result = sub_180407CEC(a1, 0LL, 4LL);
    if ( !*(_DWORD *)(a1 + 100) )
      return IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 64, 0LL);
  }
  return result;
}
