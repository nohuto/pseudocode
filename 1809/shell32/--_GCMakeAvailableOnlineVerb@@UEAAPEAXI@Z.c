/*
 * XREFs of ??_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z @ 0x1803C04D8
 * Callers:
 *     ??_ECMakeAvailableOnlineVerb@@WBA@EAAPEAXI@Z @ 0x18012B220 (--_ECMakeAvailableOnlineVerb@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x1803BFE40 (--1CAvailabilityVerbBase@@UEAA@XZ.c)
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
