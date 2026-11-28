/*
 * XREFs of ??1CQueryKnownGameList@@UEAA@XZ @ 0x18003597C
 * Callers:
 *     ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x180035940 (--_ECQueryKnownGameList@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CQueryKnownGameList::~CQueryKnownGameList(_RTL_CRITICAL_SECTION *this)
{
  ULONG_PTR SpinCount; // rcx
  char *LockSemaphore; // rcx

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CQueryKnownGameList::`vftable';
  DeleteCriticalSection(this + 19);
  SpinCount = this[18].SpinCount;
  if ( SpinCount )
  {
    this[18].SpinCount = 0LL;
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 16LL))(SpinCount);
  }
  operator delete[](this[18].LockSemaphore);
  LockSemaphore = (char *)this->LockSemaphore;
  if ( (unsigned __int64)(LockSemaphore - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(LockSemaphore);
  operator delete[](this->OwningThread);
  this->RecursionCount = -1073741823;
}
