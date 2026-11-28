/*
 * XREFs of ??_ECTrackPopupBar@@UEAAPEAXI@Z @ 0x1804AE610
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x1804AE56C (--1CTrackPopupBar@@UEAA@XZ.c)
 */

CTrackPopupBar *__fastcall CTrackPopupBar::`vector deleting destructor'(CTrackPopupBar *this, char a2)
{
  CTrackPopupBar::~CTrackPopupBar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
