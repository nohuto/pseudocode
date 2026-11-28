/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F120
 * Callers:
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180251568 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x180251A14 (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(_DWORD *p, _BYTE *pData)
{
  int v2; // r9d
  char v6; // [rsp+38h] [rbp-20h]

  v2 = p[9];
  if ( v2 )
  {
    v6 = 0;
    s_SendEventsToListeners(
      *(unsigned int *)(*(_QWORD *)pData + 280LL),
      *(_QWORD *)pData + 288LL,
      0LL,
      *((_QWORD *)p + 2),
      v2,
      p[10],
      p[2],
      v6,
      0LL);
    if ( (p[10] & 0x28) != 0 )
      pData[12] = 1;
  }
  return 1LL;
}
