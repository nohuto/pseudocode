/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x180126D90
 * Callers:
 *     ??_ECompactOverlayManager@@WBI@EAAPEAXI@Z @ 0x18006A580 (--_ECompactOverlayManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x180126A30 (--1CompactOverlayManager@@UEAA@XZ.c)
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
