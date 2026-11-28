/*
 * XREFs of sub_18030AE58 @ 0x18030AE58
 * Callers:
 *     sub_180302614 @ 0x180302614 (sub_180302614.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18030AE58(DirectUI::BaseScrollViewer **a1)
{
  DirectUI::BaseScrollViewer *v2; // rcx
  int result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::BaseScrollViewer::SetYBarVisibility(v2, 0);
    *a1 = 0LL;
  }
  return result;
}
