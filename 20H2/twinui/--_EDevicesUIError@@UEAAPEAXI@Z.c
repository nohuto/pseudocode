/*
 * XREFs of ??_EDevicesUIError@@UEAAPEAXI@Z @ 0x180370BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DevicesUIError *__fastcall DevicesUIError::`vector deleting destructor'(DevicesUIError *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
