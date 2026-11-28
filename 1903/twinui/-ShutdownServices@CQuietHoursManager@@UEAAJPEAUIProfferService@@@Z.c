/*
 * XREFs of ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1803607B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18003C480 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x1803608FC (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::ShutdownServices(CQuietHoursManager *this, IProfferService *pProfferService)
{
  unsigned __int16 *p_usMinutesAfterMidnightQuietHoursBegins; // rsi

  p_usMinutesAfterMidnightQuietHoursBegins = &this->_usMinutesAfterMidnightQuietHoursBegins;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_usMinutesAfterMidnightQuietHoursBegins);
  CQuietHoursManager::_CancelTimers((CQuietHoursManager *)((char *)this - 40));
  *((_BYTE *)&this->Microsoft::WRL::Details::ImplementsBase + 4) = 0;
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)((char *)this - 40));
  ReleaseSRWLockExclusive((PSRWLOCK)p_usMinutesAfterMidnightQuietHoursBegins);
  return 0LL;
}
