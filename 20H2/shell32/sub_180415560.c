/*
 * XREFs of sub_180415560 @ 0x180415560
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_18010D780 @ 0x18010D780 (sub_18010D780.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180414A70 @ 0x180414A70 (sub_180414A70.c)
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056078C @ 0x18056078C (sub_18056078C.c)
 */

__int64 __fastcall sub_180415560(DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  v1 = 0;
  if ( *((_BYTE *)a1 + 298) )
  {
    v3 = StrToID(L"name");
    Descendent = DirectUI::Element::FindDescendent(a1, v3);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)sub_18056078C();
  }
  return v1;
}
