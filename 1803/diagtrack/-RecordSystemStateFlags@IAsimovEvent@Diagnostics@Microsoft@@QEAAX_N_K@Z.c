/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800542A0
 * Callers:
 *     ?ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1800B4B30 (-ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMes.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 * Callees:
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800872F8 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180087C54 (-IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2)
{
  __int64 v3; // rdi
  char v4; // al
  unsigned __int64 v5; // r8
  char v6; // r9
  unsigned __int64 v7; // rax
  bool IsInputIdle; // al
  char v9; // al

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
  {
    v3 = *((_QWORD *)&xmmword_1802D6888 + 1);
    if ( a2 )
    {
      v4 = (!Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                         + 1))
          ? 4
          : 0) | *((_BYTE *)this + 380) & 0xFB;
      *((_BYTE *)this + 380) = v4;
      if ( *(_BYTE *)(v3 + 222) == v6 )
      {
        v7 = *(_QWORD *)(v3 + 240);
        if ( (v7 & 1) == 0 && (v7 >> 1) + 3000 < v5 )
          v6 = 1;
        v4 = *((_BYTE *)this + 380);
      }
      *((_BYTE *)this + 380) = (8 * v6) | v4 & 0xF7;
      IsInputIdle = Microsoft::Diagnostics::SystemStateManager::IsInputIdle(
                      (Microsoft::Diagnostics::SystemStateManager *)v3,
                      v5);
      *((_BYTE *)this + 380) &= ~0x10u;
      *((_BYTE *)this + 380) |= 16 * IsInputIdle;
    }
    v9 = *(_BYTE *)(v3 + 220);
    *((_BYTE *)this + 382) &= ~2u;
    *((_BYTE *)this + 382) |= v9 != 0 ? 2 : 0;
  }
}
