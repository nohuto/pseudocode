/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x180198BBC
 * Callers:
 *     ??_ECompactOverlayManager@@WBI@EAAPEAXI@Z @ 0x1800CD9B0 (--_ECompactOverlayManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x180198750 (--1CompactOverlayManager@@UEAA@XZ.c)
 */

CompactOverlayManager *__fastcall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
