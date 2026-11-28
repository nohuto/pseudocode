/*
 * XREFs of ??_ECDeviceActivatedEventArgs@@EEAAPEAXI@Z @ 0x18016B330
 * Callers:
 *     ??_ECDeviceActivatedEventArgs@@GOA@EAAPEAXI@Z @ 0x1800D14F0 (--_ECDeviceActivatedEventArgs@@GOA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x18016B0CC (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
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
