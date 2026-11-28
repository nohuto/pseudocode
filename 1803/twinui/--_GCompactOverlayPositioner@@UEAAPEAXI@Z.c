/*
 * XREFs of ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x180129364
 * Callers:
 *     ??_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z @ 0x18006A670 (--_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180128F54 (--1CompactOverlayPositioner@@UEAA@XZ.c)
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
