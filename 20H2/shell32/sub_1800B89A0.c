/*
 * XREFs of sub_1800B89A0 @ 0x1800B89A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800C7070 @ 0x1800C7070 (sub_1800C7070.c)
 */

__int64 __fastcall sub_1800B89A0(DirectUI::HWNDElement *a1, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  char v10; // al

  if ( a3 == 26 )
  {
    sub_18009CE10(dword_1806DA808, 1u, 0);
    if ( (unsigned __int8)sub_1800C7070(26LL, a5) )
    {
      v10 = UxTheme_132();
      SendMessageW(a2, 0x31Au, -(__int64)(v10 != 0) - 3, 3LL);
    }
    return DirectUI::HWNDElement::WndProc(a1, a2, a3, a4, a5);
  }
  if ( a3 != 135 )
    return DirectUI::HWNDElement::WndProc(a1, a2, a3, a4, a5);
  return 1LL;
}
