/*
 * XREFs of ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9A28
 * Callers:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1801C7EF0 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9C84 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801C8510 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CancelTimer(CBackStackMusicPlayActivationInfo *this)
{
  CCrashDetector *obj; // rcx

  obj = this->_spAppCrashDetector._obj;
  this->_spAppCrashDetector._obj = 0LL;
  if ( obj )
    CCrashDetector::`scalar deleting destructor'(obj, 1);
  if ( this->_ptpTimer )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x26u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    WaitForThreadpoolTimerCallbacks(this->_ptpTimer, 1);
    CloseThreadpoolTimer(this->_ptpTimer);
    this->_ptpTimer = 0LL;
  }
}
