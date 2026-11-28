/*
 * XREFs of sub_1800FED3C @ 0x1800FED3C
 * Callers:
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1800FEA10 @ 0x1800FEA10 (sub_1800FEA10.c)
 * Callees:
 *     sub_1800FFCD4 @ 0x1800FFCD4 (sub_1800FFCD4.c)
 */

bool __fastcall sub_1800FED3C(HWND *a1, int a2)
{
  bool result; // al
  bool Visible; // al
  __int64 v6; // rdx
  BOOL v7; // edi

  result = DirectUI::Element::IsDestroyed((DirectUI::Element *)a1);
  if ( !result )
  {
    Visible = DirectUI::Element::GetVisible((DirectUI::Element *)a1);
    v7 = Visible;
    if ( Visible )
    {
      if ( a2 )
        sub_1800FFCD4(a1, v6, 0LL, 0LL);
    }
    return ShowWindow(a1[27], v7 ? 5 : 0);
  }
  return result;
}
