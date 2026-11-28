/*
 * XREFs of ?_StartPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x1802E2918
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802C4FB0 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StartPositionChangingTimer(NotesManager *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  _TP_TIMER *v4; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  _m_prefetchw((char *)this + 220);
  v2 = *((_DWORD *)this + 55);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 55, v2, v2);
  }
  while ( v3 != v2 );
  if ( !v2 )
  {
    v4 = (_TP_TIMER *)*((_QWORD *)this + 33);
    if ( v4 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -5000000;
      SetThreadpoolTimer(v4, &pftDueTime, 0x1F4u, 0);
      _InterlockedExchange((volatile __int32 *)this + 55, 1);
    }
  }
}
