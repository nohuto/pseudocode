/*
 * XREFs of ??_ECTrackPopupBar@@UEAAPEAXI@Z @ 0x180529B20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x180529A80 (--1CTrackPopupBar@@UEAA@XZ.c)
 */

CTrackPopupBar *__fastcall CTrackPopupBar::`vector deleting destructor'(CTrackPopupBar *this, char a2)
{
  CTrackPopupBar::~CTrackPopupBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
