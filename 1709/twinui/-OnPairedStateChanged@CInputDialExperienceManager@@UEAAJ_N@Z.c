/*
 * XREFs of ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18004EC80
 * Callers:
 *     ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1800B0430 (-s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QU.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::OnPairedStateChanged(CInputDialExperienceManager *this, bool paired)
{
  BOOL v2; // edi
  tagPOINT *p_lastKnownOnScreenPosition; // rsi

  v2 = paired;
  p_lastKnownOnScreenPosition = &this->_lastKnownOnScreenPosition;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_lastKnownOnScreenPosition);
  LOBYTE(this->_ihmRect.bottom) = v2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x776u,
    "OnPairedStateChanged: paired=%d",
    v2);
  if ( p_lastKnownOnScreenPosition )
    ReleaseSRWLockExclusive((PSRWLOCK)p_lastKnownOnScreenPosition);
  return 0LL;
}
