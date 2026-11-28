/*
 * XREFs of ?_CloseAndWaitTimer@CPrivacyUIController@@AEAAXXZ @ 0x18040ACB0
 * Callers:
 *     ??1CPrivacyUIController@@EEAA@XZ @ 0x180409B58 (--1CPrivacyUIController@@EEAA@XZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

void __fastcall CPrivacyUIController::_CloseAndWaitTimer(CPrivacyUIController *this)
{
  _TP_TIMER *ptpTimer; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, WPP_27965e2740383d42915a07631f0b349c_Traceguids);
  }
  ptpTimer = this->_ptpTimer;
  if ( ptpTimer )
  {
    if ( IsThreadpoolTimerSet(ptpTimer) )
    {
      SetThreadpoolTimer(this->_ptpTimer, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(this->_ptpTimer, 1);
    }
    CloseThreadpoolTimer(this->_ptpTimer);
    this->_ptpTimer = 0LL;
  }
}
