/*
 * XREFs of ??_GCMakeAvailableOnlineVerb@@UEAAPEAXI@Z @ 0x1803BE814
 * Callers:
 *     ??_ECMakeAvailableOnlineVerb@@WBA@EAAPEAXI@Z @ 0x180120EA0 (--_ECMakeAvailableOnlineVerb@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x1803BE17C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 */

CMakeAvailableOnlineVerb *__fastcall CMakeAvailableOnlineVerb::`scalar deleting destructor'(
        CMakeAvailableOnlineVerb *this,
        char a2)
{
  *((_DWORD *)this + 123) = -1073741823;
  CAvailabilityVerbBase::~CAvailabilityVerbBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
