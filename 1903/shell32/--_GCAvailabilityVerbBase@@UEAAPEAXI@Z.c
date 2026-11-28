/*
 * XREFs of ??_GCAvailabilityVerbBase@@UEAAPEAXI@Z @ 0x1803BEFE8
 * Callers:
 *     ??_ECAvailabilityVerbBase@@WBA@EAAPEAXI@Z @ 0x180121AA0 (--_ECAvailabilityVerbBase@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x1803BE87C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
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
