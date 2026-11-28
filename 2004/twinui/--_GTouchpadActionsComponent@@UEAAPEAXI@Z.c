/*
 * XREFs of ??_GTouchpadActionsComponent@@UEAAPEAXI@Z @ 0x1803C3090
 * Callers:
 *     ??_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z @ 0x1800D6770 (--_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TouchpadActionsComponent@@UEAA@XZ @ 0x1803C2FF8 (--1TouchpadActionsComponent@@UEAA@XZ.c)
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
