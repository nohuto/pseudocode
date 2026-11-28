/*
 * XREFs of ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x180048540
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::OnPairedStateChanged(CInputDialExperienceManager *this, bool paired)
{
  BOOL v2; // edi
  _RTL_SRWLOCK *p_lastKnownOnScreenPosition; // rsi

  v2 = paired;
  p_lastKnownOnScreenPosition = (_RTL_SRWLOCK *)&this->_lastKnownOnScreenPosition;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_lastKnownOnScreenPosition);
  LOBYTE(this->_ihmRect.bottom) = v2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x777u,
    "OnPairedStateChanged: paired=%d",
    v2);
  if ( p_lastKnownOnScreenPosition )
    ReleaseSRWLockExclusive(p_lastKnownOnScreenPosition);
  return 0LL;
}
