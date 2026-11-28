/*
 * XREFs of ??_ECHWNDView@@UEAAPEAXI@Z @ 0x180089C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CHWNDView *__fastcall CHWNDView::`vector deleting destructor'(CHWNDView *this, char a2)
{
  *(_QWORD *)this = &CHWNDView::`vftable';
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
