/*
 * XREFs of ??_GTouchpadActionsComponent@@UEAAPEAXI@Z @ 0x1803F7000
 * Callers:
 *     ??_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z @ 0x1800D81E0 (--_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TouchpadActionsComponent@@UEAA@XZ @ 0x1803F6F68 (--1TouchpadActionsComponent@@UEAA@XZ.c)
 */

TouchpadActionsComponent *__fastcall TouchpadActionsComponent::`scalar deleting destructor'(
        TouchpadActionsComponent *this,
        char a2)
{
  TouchpadActionsComponent::~TouchpadActionsComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
