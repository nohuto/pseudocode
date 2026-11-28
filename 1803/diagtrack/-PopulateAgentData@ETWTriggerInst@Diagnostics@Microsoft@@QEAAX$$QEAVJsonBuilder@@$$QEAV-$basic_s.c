/*
 * XREFs of ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUAgentTelemetryEventMessage@23@@Z @ 0x1800B499C
 * Callers:
 *     ?ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1800B4B30 (-ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMes.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *CachedGroupInfo; // rax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  char v11; // cl
  char v12; // dl
  char v13; // al
  __int64 v14; // r9
  int v15; // r8d
  int v16; // edx
  char v17; // al
  void *v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+28h] [rbp-10h]
  __int16 v21; // [rsp+40h] [rbp+8h]
  __int16 v22; // [rsp+40h] [rbp+8h]

  LOBYTE(v21) = 1;
  HIBYTE(v21) = *(_BYTE *)(a4 + 1);
  *((_WORD *)this + 23) = v21;
  HIBYTE(v21) = *(_BYTE *)(a4 + 2);
  LOBYTE(v21) = 1;
  *((_WORD *)this + 22) = v21;
  *((_BYTE *)this + 48) = *(_BYTE *)(a4 + 3);
  *((_QWORD *)this + 79) = *(_QWORD *)(a4 + 16);
  *((_QWORD *)this + 87) = *(_QWORD *)(a4 + 24);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)xmmword_1802D67E0,
                      &v19,
                      (__int128 *)(a4 + 32));
  v9 = CachedGroupInfo[1];
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = CachedGroupInfo[1];
  }
  *((_QWORD *)this + 43) = *CachedGroupInfo;
  v10 = (std::_Ref_count_base *)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = v9;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  *((_BYTE *)this + 641) = *(_BYTE *)(a4 + 4);
  *((_DWORD *)this + 170) = *(_DWORD *)(a4 + 8);
  LOBYTE(v22) = 1;
  *((_BYTE *)this + 380) ^= (*((_BYTE *)this + 380) ^ *(_BYTE *)a4) & 1;
  v11 = *((_BYTE *)this + 380) ^ (*(_BYTE *)a4 ^ *((_BYTE *)this + 380)) & 2;
  *((_BYTE *)this + 380) = v11;
  v12 = v11 ^ (v11 ^ (8 * *(_BYTE *)a4)) & 0x20;
  *((_BYTE *)this + 380) = v12;
  *((_BYTE *)this + 380) = v12 ^ (v12 ^ (8 * *(_BYTE *)a4)) & 0x40;
  v13 = *(_BYTE *)(a4 + 5);
  *((_BYTE *)this + 381) |= 4u;
  HIBYTE(v22) = v13;
  *(_WORD *)((char *)this + 49) = v22;
  std::wstring::operator=((_OWORD *)this + 8, a3);
  v14 = *a2;
  v15 = *((_DWORD *)a2 + 2);
  v16 = *((_DWORD *)a2 + 3);
  v17 = *((_BYTE *)a2 + 16);
  *a2 = 0LL;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  *((_BYTE *)a2 + 16) = 0;
  v18 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = v14;
  *((_DWORD *)this + 4) = v15;
  *((_DWORD *)this + 5) = v16;
  *((_BYTE *)this + 24) = v17;
  JsonInternal::PodVectorBase::Deallocate(v18);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
}
