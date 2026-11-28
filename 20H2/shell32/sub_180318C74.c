/*
 * XREFs of sub_180318C74 @ 0x180318C74
 * Callers:
 *     sub_18030EA28 @ 0x18030EA28 (sub_18030EA28.c)
 *     sub_18030ED40 @ 0x18030ED40 (sub_18030ED40.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180318C74(DirectUI::Element **a1, int a2)
{
  DirectUI::Element *v4; // rcx
  int AccState; // eax
  int v7; // edx
  unsigned int v8; // eax

  v4 = *a1;
  if ( !v4 )
    return -2147418113;
  AccState = DirectUI::Element::GetAccState(v4);
  v7 = AccState | 0x2000;
  v8 = AccState & 0xFFFFDFFF;
  if ( a2 != 2 )
    v7 = v8;
  return DirectUI::Element::SetAccState(*a1, v7);
}
