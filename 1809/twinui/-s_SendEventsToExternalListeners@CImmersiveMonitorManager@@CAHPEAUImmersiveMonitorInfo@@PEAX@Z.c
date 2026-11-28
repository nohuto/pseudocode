/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180062110
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180061F24 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x18004CE98 (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(_DWORD *p, RTL_SRWLOCK **pData)
{
  unsigned int v2; // r9d

  v2 = p[9];
  if ( v2 )
  {
    s_SendEventsToListeners(
      (unsigned int)(*pData)[35].Ptr,
      *pData + 36,
      0LL,
      *((int (__fastcall ****)(_QWORD, GUID *, __int64 *))p + 2),
      v2,
      p[10],
      p[2],
      0,
      0LL);
    if ( (p[10] & 0x28) != 0 )
      *((_BYTE *)pData + 12) = 1;
  }
  return 1LL;
}
