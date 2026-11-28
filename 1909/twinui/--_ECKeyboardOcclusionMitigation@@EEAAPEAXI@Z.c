/*
 * XREFs of ??_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z @ 0x1802A3060
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x1802A2ED8 (--1CKeyboardOcclusionMitigation@@EEAA@XZ.c)
 */

CKeyboardOcclusionMitigation *__fastcall CKeyboardOcclusionMitigation::`vector deleting destructor'(
        CKeyboardOcclusionMitigation *this,
        char a2)
{
  CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
