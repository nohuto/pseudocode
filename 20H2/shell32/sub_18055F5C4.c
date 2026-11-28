/*
 * XREFs of sub_18055F5C4 @ 0x18055F5C4
 * Callers:
 *     sub_18055F490 @ 0x18055F490 (sub_18055F490.c)
 * Callees:
 *     sub_180021808 @ 0x180021808 (sub_180021808.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055F354 @ 0x18055F354 (sub_18055F354.c)
 */

__int64 __fastcall sub_18055F5C4(DirectUI::Element *a1)
{
  int v2; // ebx
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax

  v2 = 2048;
  if ( DirectUI::Element::GetShortcut(a1) )
  {
    v2 = 0;
    Root = DirectUI::Element::GetRoot(a1);
    v4 = (DirectUI::HWNDElement *)sub_180021808((__int64)Root);
    if ( v4 )
    {
      if ( !DirectUI::HWNDElement::ShowAccel(v4) )
        v2 = 0x100000;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 8LL))(a1) )
    v2 |= 0x20000u;
  return v2 | (unsigned int)sub_18055F354(a1);
}
