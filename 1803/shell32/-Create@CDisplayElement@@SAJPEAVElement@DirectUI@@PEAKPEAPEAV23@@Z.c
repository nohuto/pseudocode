/*
 * XREFs of ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800165D8
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x180015F80 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180387120 (-CreateInstance@-$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V-$StandardCreator@VCDisplayElem.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDisplayElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  DirectUI::Button *v6; // rax
  DirectUI::Button *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (DirectUI::Button *)DirectUI::HAllocAndZero((DirectUI *)0xE0, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::Button::Button(v6);
    *(_QWORD *)v7 = &CDisplayElement::`vftable';
    v8 = DirectUI::Button::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
    DirectUI::Element::SetActive(*a3, 1);
  return (unsigned int)v8;
}
