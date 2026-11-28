/*
 * XREFs of ??_EOperationTileHost@@UAEPAXI@Z @ 0x69B1C150
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

OperationTileHost *__thiscall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, char a2)
{
  struct DirectUI::IElementListener *v3; // edi
  DirectUI::Element *v4; // ecx

  v3 = (OperationTileHost *)((char *)this + 164);
  v4 = (DirectUI::Element *)*((_DWORD *)this + 42);
  *(_DWORD *)v3 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v4 )
  {
    DirectUI::Element::RemoveListener(v4, v3);
    *((_DWORD *)v3 + 1) = 0;
  }
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
