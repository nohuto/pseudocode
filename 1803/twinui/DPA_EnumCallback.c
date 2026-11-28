/*
 * XREFs of DPA_EnumCallback @ 0x18003EF80
 * Callers:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180028950 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180029070 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800293C8 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800296E8 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180029758 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800439A0 (-s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x18024EC60 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 *     DPA_DestroyCallback @ 0x1803BB4D0 (DPA_DestroyCallback.c)
 * Callees:
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F120 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F150 (-s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F190 (-s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F1B0 (-s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F270 (-s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // r12d
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // ecx
  __int64 v11; // rbp
  bool v12; // zf
  void *v13; // rcx
  int updated; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( *(int *)hdpa > 0 )
      {
        v7 = 0LL;
        while ( 1 )
        {
          v8 = *((_QWORD *)hdpa + 1);
          v9 = *(_QWORD *)(v7 + v8);
          if ( pfnCB == CImmersiveMonitorManager::s_FindMonitorCallback )
          {
            v10 = *((_DWORD *)pData + 2);
            LODWORD(v11) = 1;
            if ( !v10 )
            {
              v12 = *((_QWORD *)pData + 2) == *(_QWORD *)v9;
LABEL_8:
              if ( !v12 )
                goto LABEL_11;
LABEL_9:
              LODWORD(v11) = 0;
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
                if ( !*(_BYTE *)(v9 + 33) || !*(_BYTE *)(v9 + 44) )
                  goto LABEL_11;
                goto LABEL_9;
              }
              if ( v16 == 1 )
              {
                v12 = CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, (LPCWCH)(v9 + 84), -1, 1) == 2;
                goto LABEL_8;
              }
            }
            else
            {
              v17 = **((_DWORD **)pData + 2);
              v11 = v17 != *(_DWORD *)(v9 + 8);
              if ( v17 == *(_DWORD *)(v9 + 8) )
                goto LABEL_10;
            }
          }
          else
          {
            v13 = *(void **)(v7 + v8);
            if ( pfnCB == CImmersiveMonitorManager::s_UpdateHMonitorCallback )
            {
              updated = CImmersiveMonitorManager::s_UpdateHMonitorCallback(v13, pData);
LABEL_22:
              LODWORD(v11) = updated;
              goto LABEL_11;
            }
            if ( pfnCB == CImmersiveMonitorManager::s_SetupMonitorsForReconciliation )
            {
              LODWORD(v11) = CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(v13, pData);
            }
            else if ( pfnCB == CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors )
            {
              LODWORD(v11) = CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(v13, pData);
            }
            else
            {
              if ( pfnCB != CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects )
              {
                if ( pfnCB == CImmersiveMonitorManager::s_SendEventsToExternalListeners )
                {
                  LODWORD(v11) = CImmersiveMonitorManager::s_SendEventsToExternalListeners(v13, pData);
                  goto LABEL_11;
                }
                updated = ((__int64 (__fastcall *)(void *, void *, int (__stdcall *)(void *, void *), int (__stdcall *)(void *, void *)))pfnCB)(
                            v13,
                            pData,
                            CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
                            CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects);
                goto LABEL_22;
              }
              LODWORD(v11) = CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(v13, pData);
            }
          }
LABEL_11:
          if ( (_DWORD)v11 )
          {
            ++v6;
            v7 += 8LL;
            if ( v6 < *(_DWORD *)hdpa )
              continue;
          }
          return;
        }
      }
    }
  }
}
