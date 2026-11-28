/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z @ 0x18032F3A0
 * Callers:
 *     ??_EBackTracker@@WBI@EAAPEAXI@Z @ 0x180073400 (--_EBackTracker@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1BackTracker@@UEAA@XZ @ 0x18032F1DC (--1BackTracker@@UEAA@XZ.c)
 */

BackTracker *__fastcall BackTracker::`vector deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
