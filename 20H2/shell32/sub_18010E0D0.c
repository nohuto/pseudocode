/*
 * XREFs of sub_18010E0D0 @ 0x18010E0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BBE78 @ 0x1803BBE78 (sub_1803BBE78.c)
 */

void __fastcall sub_18010E0D0(DirectUI::Element *a1)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)a1 + 35);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 264) = 0LL;
    sub_1803BBE78();
  }
  DirectUI::Element::OnDestroy(a1);
}
