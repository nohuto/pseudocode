/*
 * XREFs of DPA_EnumCallback @ 0x180063C10
 * Callers:
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180030660 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800307D0 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800309D0 (-GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180031B34 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800B6F10 (-s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x18015D480 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1802E2F40 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 *     DPA_DestroyCallback @ 0x180481320 (DPA_DestroyCallback.c)
 * Callees:
 *     ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180063DD0 (-s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180063E10 (-s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180063E30 (-s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180063FE0 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180064060 (-s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DPA_EnumCallback(
        _DPA *pdpa,
        int (__fastcall *pfnCB)(ImmersiveMonitorInfo *pMonitorInfo, void *__formal),
        void *pData)
{
  int v6; // r12d
  __int64 v7; // r15
  void **pp; // rax
  void *v9; // r14
  int v10; // ecx
  int v11; // ebp
  bool v12; // zf
  ImmersiveMonitorInfo *v13; // rcx
  int updated; // eax
  int v15; // ecx
  int v16; // ecx
  _DWORD *v17; // rax

  if ( pdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( pdpa->cp > 0 )
      {
        v7 = 0LL;
        while ( 1 )
        {
          pp = pdpa->pp;
          v9 = pp[v7];
          if ( pfnCB == CImmersiveMonitorManager::s_FindMonitorCallback )
          {
            v10 = *((_DWORD *)pData + 2);
            v11 = 1;
            if ( !v10 )
            {
              v12 = *((_QWORD *)pData + 2) == *(_QWORD *)v9;
LABEL_8:
              if ( !v12 )
                goto LABEL_11;
LABEL_9:
              v11 = 0;
LABEL_10:
              *(_QWORD *)pData = v9;
              goto LABEL_11;
            }
            v15 = v10 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( !v16 )
              {
                if ( !*((_BYTE *)v9 + 33) || !*((_BYTE *)v9 + 44) )
                  goto LABEL_11;
                goto LABEL_9;
              }
              if ( v16 == 1 )
              {
                v12 = CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, (LPCWCH)v9 + 42, -1, 1) == 2;
                goto LABEL_8;
              }
            }
            else
            {
              v17 = (_DWORD *)*((_QWORD *)pData + 2);
              v11 = *v17 != *((_DWORD *)v9 + 2);
              if ( *v17 == *((_DWORD *)v9 + 2) )
                goto LABEL_10;
            }
          }
          else
          {
            v13 = (ImmersiveMonitorInfo *)pp[v7];
            if ( pfnCB == CImmersiveMonitorManager::s_UpdateHMonitorCallback )
            {
              updated = CImmersiveMonitorManager::s_UpdateHMonitorCallback(v13, pData);
LABEL_22:
              v11 = updated;
              goto LABEL_11;
            }
            if ( pfnCB == CImmersiveMonitorManager::s_SetupMonitorsForReconciliation )
            {
              v11 = CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(v13, pData);
            }
            else if ( pfnCB == CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors )
            {
              v11 = CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(v13, pData);
            }
            else
            {
              if ( pfnCB != CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects )
              {
                if ( pfnCB == CImmersiveMonitorManager::s_SendEventsToExternalListeners )
                {
                  v11 = CImmersiveMonitorManager::s_SendEventsToExternalListeners(v13, pData);
                  goto LABEL_11;
                }
                updated = ((__int64 (__fastcall *)(ImmersiveMonitorInfo *, void *, int (__fastcall *)(ImmersiveMonitorInfo *, void *), int (__fastcall *)(ImmersiveMonitorInfo *, void *)))pfnCB)(
                            v13,
                            pData,
                            CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
                            CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects);
                goto LABEL_22;
              }
              v11 = CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(v13, pData);
            }
          }
LABEL_11:
          if ( v11 )
          {
            ++v6;
            ++v7;
            if ( v6 < pdpa->cp )
              continue;
          }
          return;
        }
      }
    }
  }
}
