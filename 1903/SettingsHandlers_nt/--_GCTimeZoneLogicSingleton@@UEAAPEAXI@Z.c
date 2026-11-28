/*
 * XREFs of ??_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z @ 0x180137850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimeZoneLogicSingleton@@UEAA@XZ @ 0x180017BA4 (--1CTimeZoneLogicSingleton@@UEAA@XZ.c)
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::`scalar deleting destructor'(
        CTimeZoneLogicSingleton *this,
        char a2)
{
  CTimeZoneLogicSingleton::~CTimeZoneLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
