/*
 * XREFs of ?Create@CCIDLabel@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800DB64C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800DE640 (-CreateInstance@-$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V-$StandardCreator@VCCIDLabel@@@3@@Di.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCIDLabel::Create(struct DirectUI::Element *a1, unsigned int *a2, struct DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0xC0);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::Element::Element(v6);
    *(_QWORD *)v7 = &CCIDLabel::`vftable';
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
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
