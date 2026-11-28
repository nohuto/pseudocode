/*
 * XREFs of ??1CCritSecDelayInit@@QAE@XZ @ 0x6996263A
 * Callers:
 *     _dynamic_atexit_destructor_for__g_csSyncManagerCreate__ @ 0x699D0760 (_dynamic_atexit_destructor_for__g_csSyncManagerCreate__.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCritSecDelayInit::~CCritSecDelayInit(_RTL_CRITICAL_SECTION *this)
{
  BOOL fPending; // [esp+8h] [ebp-14h] BYREF

  if ( InitOnceBeginInitialize((LPINIT_ONCE)&this->SpinCount, 1u, &fPending, 0) )
    DeleteCriticalSection(this);
  BYTE4(this->SpinCount) = 1;
}
