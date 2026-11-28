/*
 * XREFs of ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ @ 0x1804416D4
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x180440284 (-Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043F094 (--$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?GetCheckboxInnerAlign@CheckboxElement@@QEAA?AW4CHECKBOX_ALIGN@@XZ @ 0x180440034 (-GetCheckboxInnerAlign@CheckboxElement@@QEAA-AW4CHECKBOX_ALIGN@@XZ.c)
 */

__int64 __fastcall CheckboxElement::_CreateAndAddGlyph(CheckboxElement *this)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  int CheckboxInnerAlign; // eax
  DirectUI::Button *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = DirectUI::CreateAndInit<CheckboxButtonElement,int>((__int64)this, this, 0LL, &v6);
  if ( v2 >= 0 )
  {
    v3 = v6;
    v2 = DirectUI::Element::SetID(v6, L"CBE_Glyph");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(this, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetActive(v3, 0), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0)
      || (CheckboxInnerAlign = CheckboxElement::GetCheckboxInnerAlign(this),
          v2 = DirectUI::Element::SetContentAlign(v3, CheckboxInnerAlign),
          v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0);
    }
    else
    {
      *((_QWORD *)this + 29) = v3;
    }
  }
  return (unsigned int)v2;
}
