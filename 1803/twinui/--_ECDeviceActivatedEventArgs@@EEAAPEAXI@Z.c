/*
 * XREFs of ??_ECDeviceActivatedEventArgs@@EEAAPEAXI@Z @ 0x1800F66E0
 * Callers:
 *     ??_ECDeviceActivatedEventArgs@@GNI@EAAPEAXI@Z @ 0x180069A90 (--_ECDeviceActivatedEventArgs@@GNI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x1800F6548 (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
 */

CDeviceActivatedEventArgs *__fastcall CDeviceActivatedEventArgs::`vector deleting destructor'(
        CDeviceActivatedEventArgs *this,
        char a2)
{
  CDeviceActivatedEventArgs::~CDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
