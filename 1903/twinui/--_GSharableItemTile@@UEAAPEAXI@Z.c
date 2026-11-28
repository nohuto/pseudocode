/*
 * XREFs of ??_GSharableItemTile@@UEAAPEAXI@Z @ 0x1803A3DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SharableItemTile *__fastcall SharableItemTile::`scalar deleting destructor'(SharableItemTile *this, char a2)
{
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
