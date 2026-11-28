/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180018E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImmersiveMonitorManager::s_FindMonitorCallback(
        ImmersiveMonitorInfo *pMonitorInfo,
        void *pvFindMonitorData)
{
  int v4; // ecx
  _BOOL8 result; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // edx

  v4 = *((_DWORD *)pvFindMonitorData + 2);
  if ( !v4 )
  {
    if ( (HMONITOR__ *)*((_QWORD *)pvFindMonitorData + 2) == pMonitorInfo->_hMonitor )
    {
LABEL_3:
      result = 0LL;
LABEL_4:
      *(_QWORD *)pvFindMonitorData = pMonitorInfo;
      return result;
    }
    return 1LL;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1
        && CompareStringOrdinal(*((LPCWCH *)pvFindMonitorData + 2), -1, pMonitorInfo->_szDeviceID, -1, 1) == 2 )
      {
        goto LABEL_3;
      }
    }
    else if ( pMonitorInfo->_fConnected && pMonitorInfo->_fPrimary )
    {
      goto LABEL_3;
    }
    return 1LL;
  }
  v8 = **((_DWORD **)pvFindMonitorData + 2);
  result = v8 != pMonitorInfo->_identity;
  if ( v8 == pMonitorInfo->_identity )
    goto LABEL_4;
  return result;
}
