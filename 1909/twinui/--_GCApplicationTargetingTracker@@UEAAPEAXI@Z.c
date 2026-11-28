/*
 * XREFs of ??_GCApplicationTargetingTracker@@UEAAPEAXI@Z @ 0x1801486E0
 * Callers:
 *     ??_ECApplicationTargetingTracker@@WCI@EAAPEAXI@Z @ 0x1800CF550 (--_ECApplicationTargetingTracker@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CApplicationTargetingTracker@@UEAA@XZ @ 0x1801485E8 (--1CApplicationTargetingTracker@@UEAA@XZ.c)
 */

CApplicationTargetingTracker *__fastcall CApplicationTargetingTracker::`scalar deleting destructor'(
        CApplicationTargetingTracker *this,
        char a2)
{
  CApplicationTargetingTracker::~CApplicationTargetingTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
