/*
 * XREFs of ??_GSharingUI@@EEAAPEAXI@Z @ 0x1803288B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SharingUI@@EEAA@XZ @ 0x1803285D0 (--1SharingUI@@EEAA@XZ.c)
 */

SharingUI *__fastcall SharingUI::`scalar deleting destructor'(SharingUI *this, char a2)
{
  SharingUI::~SharingUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
