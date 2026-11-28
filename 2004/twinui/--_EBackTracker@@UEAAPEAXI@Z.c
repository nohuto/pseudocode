/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z @ 0x18037DF20
 * Callers:
 *     ??_EBackTracker@@WBI@EAAPEAXI@Z @ 0x1800D5880 (--_EBackTracker@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1BackTracker@@UEAA@XZ @ 0x18037DCB8 (--1BackTracker@@UEAA@XZ.c)
 */

BackTracker *__fastcall BackTracker::`vector deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
