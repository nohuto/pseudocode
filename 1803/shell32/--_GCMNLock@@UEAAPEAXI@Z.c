/*
 * XREFs of ??_GCMNLock@@UEAAPEAXI@Z @ 0x1804ADC30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x1803ACFE8 (--1CTaskLock@@MEAA@XZ.c)
 */

CMNLock *__fastcall CMNLock::`scalar deleting destructor'(CMNLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
