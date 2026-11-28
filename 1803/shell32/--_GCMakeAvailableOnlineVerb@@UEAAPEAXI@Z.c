/*
 * XREFs of ??_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z @ 0x18035A32C
 * Callers:
 *     ??_ECMakeAvailableOnlineVerb@@WBA@EAAPEAXI@Z @ 0x1800F5010 (--_ECMakeAvailableOnlineVerb@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x18035A0E0 (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 */

CMakeAvailableOnlineVerb *__fastcall CMakeAvailableOnlineVerb::`scalar deleting destructor'(
        CMakeAvailableOnlineVerb *this,
        char a2)
{
  *((_DWORD *)this + 123) = -1073741823;
  CAvailabilityVerbBase::~CAvailabilityVerbBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
