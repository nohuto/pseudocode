/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800682C0
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800D5D58 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FEA0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1800A083C (-IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2)
{
  Microsoft::Diagnostics::SystemStateManager *v3; // rdi
  char v4; // al
  unsigned __int64 v5; // r8
  char v6; // cl
  unsigned __int64 v7; // rax
  bool IsInputIdle; // al
  char v9; // al

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
  {
    v3 = xmmword_180344FF0;
    if ( a2 )
    {
      v4 = (!Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_180344FF0) ? 4 : 0) | *((_BYTE *)this + 380) & 0xFB;
      *((_BYTE *)this + 380) = v4;
      if ( *((_BYTE *)v3 + 223) )
      {
        v6 = 0;
      }
      else
      {
        v7 = *((_QWORD *)v3 + 30);
        if ( (v7 & 1) != 0 || (v6 = 1, (v7 >> 1) + 3000 >= v5) )
          v6 = 0;
        v4 = *((_BYTE *)this + 380);
      }
      *((_BYTE *)this + 380) = (8 * v6) | v4 & 0xF7;
      IsInputIdle = Microsoft::Diagnostics::SystemStateManager::IsInputIdle(v3, v5);
      *((_BYTE *)this + 380) &= ~0x10u;
      *((_BYTE *)this + 380) |= 16 * IsInputIdle;
    }
    v9 = *((_BYTE *)v3 + 221);
    *((_BYTE *)this + 382) &= ~1u;
    *((_BYTE *)this + 382) |= v9 != 0;
  }
}
