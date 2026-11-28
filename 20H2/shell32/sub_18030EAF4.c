/*
 * XREFs of sub_18030EAF4 @ 0x18030EAF4
 * Callers:
 *     sub_180306250 @ 0x180306250 (sub_180306250.c)
 *     sub_1803071D0 @ 0x1803071D0 (sub_1803071D0.c)
 * Callees:
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E0D0 @ 0x18050E0D0 (sub_18050E0D0.c)
 */

__int64 __fastcall sub_18030EAF4(__int64 a1)
{
  int v2; // edi
  struct DirectUI::Element *Parent; // rax
  __int64 v4; // rcx

  v2 = 0;
  if ( (int)DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 152), 1) >= 0
    && DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(a1 + 152)) != 1 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 152), 1);
  }
  if ( (qword_1806DA480 & 1) != 0 )
  {
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 152));
    if ( Parent )
      v2 = sub_18050E0D0(Parent);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180110894(v4, &stru_180620A80, *(unsigned int *)(a1 + 96), v2);
  }
  (***(void (__fastcall ****)(_QWORD, __int64))(a1 + 360))(*(_QWORD *)(a1 + 360), a1 + 24);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
}
