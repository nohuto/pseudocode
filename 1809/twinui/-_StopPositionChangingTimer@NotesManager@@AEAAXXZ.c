/*
 * XREFs of ?_StopPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x1802E3048
 * Callers:
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802DD770 (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StopPositionChangingTimer(NotesManager *this)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  _m_prefetchw((char *)this + 220);
  v1 = *((_DWORD *)this + 55);
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this + 55, v1, v1);
  }
  while ( v2 != v1 );
  if ( v1 )
  {
    if ( *((_QWORD *)this + 33) )
    {
      _InterlockedExchange((volatile __int32 *)this + 55, 0);
      SetThreadpoolTimer(*((PTP_TIMER *)this + 33), 0LL, 0, 0);
    }
  }
}
