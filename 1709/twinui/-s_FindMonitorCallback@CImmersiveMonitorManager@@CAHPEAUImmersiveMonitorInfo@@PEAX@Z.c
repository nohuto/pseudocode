/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18009A3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_FindMonitorCallback(
        ImmersiveMonitorInfo *pMonitorInfo,
        void *pvFindMonitorData)
{
  int v2; // r8d
  unsigned int v5; // ebx
  bool v6; // zf
  int v8; // r8d
  int v9; // r8d

  v2 = *((_DWORD *)pvFindMonitorData + 2);
  v5 = 1;
  if ( v2 )
  {
    v8 = v2 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1
          || CompareStringOrdinal(*((LPCWCH *)pvFindMonitorData + 2), -1, pMonitorInfo->_szDeviceID, -1, 1) != 2 )
        {
          return v5;
        }
      }
      else if ( !pMonitorInfo->_fConnected || !pMonitorInfo->_fPrimary )
      {
        return v5;
      }
      v5 = 0;
      goto LABEL_4;
    }
    v5 = 0;
    v6 = **((_DWORD **)pvFindMonitorData + 2) == pMonitorInfo->_identity;
  }
  else
  {
    v5 = 0;
    v6 = (HMONITOR__ *)*((_QWORD *)pvFindMonitorData + 2) == pMonitorInfo->_hMonitor;
  }
  LOBYTE(v5) = !v6;
  if ( !v5 )
LABEL_4:
    *(_QWORD *)pvFindMonitorData = pMonitorInfo;
  return v5;
}
