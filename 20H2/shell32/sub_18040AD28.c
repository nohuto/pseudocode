/*
 * XREFs of sub_18040AD28 @ 0x18040AD28
 * Callers:
 *     sub_18040AB10 @ 0x18040AB10 (sub_18040AB10.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

void __fastcall sub_18040AD28(DirectUI::Element *a1)
{
  _QWORD *v2; // rax
  void *v3; // rcx

  if ( !*((_BYTE *)a1 + 269) )
  {
    v2 = sub_180099B30(0x30uLL);
    if ( v2 )
    {
      v2[1] = 0LL;
      *v2 = a1;
      v3 = off_1806D45B8;
      v2[5] = 0LL;
      v2[1] = v3;
      *((_DWORD *)v2 + 8) = 3;
      DirectUI::Element::_PostEvent(a1, (struct DirectUI::Event *)v2, 33784);
    }
  }
}
