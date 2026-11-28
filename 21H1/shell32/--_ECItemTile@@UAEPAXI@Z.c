/*
 * XREFs of ??_ECItemTile@@UAEPAXI@Z @ 0x69BF7F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

PROPVARIANT *__thiscall CItemTile::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  PropVariantClear(this + 10);
  PropVariantClear(this + 9);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&this[8].hVal.HighPart);
  DirectUI::Element::~Element((DirectUI::Element *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
