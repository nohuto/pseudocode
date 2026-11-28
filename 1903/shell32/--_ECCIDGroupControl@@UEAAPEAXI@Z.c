/*
 * XREFs of ??_ECCIDGroupControl@@UEAAPEAXI@Z @ 0x1800FBA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCIDGroupControl *__fastcall CCIDGroupControl::`vector deleting destructor'(CCIDGroupControl *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CCIDGroupControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CCIDGroupControl::`vftable'{for `ILabelControlCallback'};
  v4 = (void *)*((_QWORD *)this + 30);
  if ( v4 )
    CloseThemeData(v4);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xF8uLL);
  return this;
}
