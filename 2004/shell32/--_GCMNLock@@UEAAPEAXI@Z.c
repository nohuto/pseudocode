/*
 * XREFs of ??_GCMNLock@@UEAAPEAXI@Z @ 0x180553040
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x1804374CC (--1CTaskLock@@MEAA@XZ.c)
 */

CMNLock *__fastcall CMNLock::`scalar deleting destructor'(CMNLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
