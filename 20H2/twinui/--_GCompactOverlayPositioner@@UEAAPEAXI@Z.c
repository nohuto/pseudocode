/*
 * XREFs of ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x180179E54
 * Callers:
 *     ??_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z @ 0x1800CFC70 (--_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180179B04 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 */

CompactOverlayPositioner *__fastcall CompactOverlayPositioner::`scalar deleting destructor'(
        CompactOverlayPositioner *this,
        char a2)
{
  CompactOverlayPositioner::~CompactOverlayPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
