/*
 * XREFs of ?_StartPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x1803386E0
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x18031B630 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StartPositionChangingTimer(NotesManager *this)
{
  unsigned int My_val; // eax
  unsigned int v3; // ett
  _TP_TIMER *m_positionChangingTimer; // rcx
  _FILETIME ftInterval; // [rsp+30h] [rbp+8h] BYREF

  _m_prefetchw(&this->m_timerRunning);
  My_val = this->m_timerRunning._My_val;
  do
  {
    v3 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_timerRunning, My_val, My_val);
  }
  while ( v3 != My_val );
  if ( !My_val )
  {
    m_positionChangingTimer = this->m_positionChangingTimer;
    if ( m_positionChangingTimer )
    {
      ftInterval.dwHighDateTime = -1;
      ftInterval.dwLowDateTime = -5000000;
      SetThreadpoolTimer(m_positionChangingTimer, &ftInterval, 0x1F4u, 0);
      _InterlockedExchange((volatile __int32 *)&this->m_timerRunning, 1);
    }
  }
}
