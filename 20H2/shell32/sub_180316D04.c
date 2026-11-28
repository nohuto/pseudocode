/*
 * XREFs of sub_180316D04 @ 0x180316D04
 * Callers:
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180316D04(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx

  v2 = *(DirectUI::Element **)(a1 + 232);
  v5 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( Descendent )
  {
    LOBYTE(v7) = DirectUI::Element::GetSelected(Descendent);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 144LL))(a2, v7);
  }
  return sub_180313510(a1);
}
