/*
 * XREFs of ?_StopPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x180303670
 * Callers:
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802FDC3C (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StopPositionChangingTimer(NotesManager *this)
{
  unsigned int My_val; // eax
  unsigned int v2; // ett

  _m_prefetchw(&this->m_timerRunning);
  My_val = this->m_timerRunning._My_val;
  do
  {
    v2 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_timerRunning, My_val, My_val);
  }
  while ( v2 != My_val );
  if ( My_val )
  {
    if ( this->m_positionChangingTimer )
    {
      _InterlockedExchange((volatile __int32 *)&this->m_timerRunning, 0);
      SetThreadpoolTimer(this->m_positionChangingTimer, 0LL, 0, 0);
    }
  }
}
