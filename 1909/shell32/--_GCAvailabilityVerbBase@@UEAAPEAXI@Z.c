/*
 * XREFs of ??_GCAvailabilityVerbBase@@UEAAPEAXI@Z @ 0x1803BE8E8
 * Callers:
 *     ??_ECAvailabilityVerbBase@@WBA@EAAPEAXI@Z @ 0x180120ED0 (--_ECAvailabilityVerbBase@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x1803BE17C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 */

CAvailabilityVerbBase *__fastcall CAvailabilityVerbBase::`scalar deleting destructor'(
        CAvailabilityVerbBase *this,
        char a2)
{
  CAvailabilityVerbBase::~CAvailabilityVerbBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
