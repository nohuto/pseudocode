/*
 * XREFs of ??_ECCIDLabel@@UEAAPEAXI@Z @ 0x18001C090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCIDLabel *__fastcall CCIDLabel::`vector deleting destructor'(CCIDLabel *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC8uLL);
  return this;
}
