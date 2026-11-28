/*
 * XREFs of ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18014530C
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B6A9C (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18006BA10 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B2190 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180145478 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *CachedGroupInfo; // rax
  char v9; // cl
  char v10; // dl
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v16; // [rsp+28h] [rbp-10h]
  __int16 v17; // [rsp+40h] [rbp+8h]
  __int16 v18; // [rsp+40h] [rbp+8h]

  LOBYTE(v17) = 1;
  HIBYTE(v17) = *(_BYTE *)(a4 + 1);
  *((_WORD *)this + 135) = v17;
  HIBYTE(v17) = *(_BYTE *)(a4 + 2);
  LOBYTE(v17) = 1;
  *((_WORD *)this + 134) = v17;
  *((_BYTE *)this + 272) = *(_BYTE *)(a4 + 3);
  *((_QWORD *)this + 115) = *(_QWORD *)(a4 + 16);
  *((_QWORD *)this + 123) = *(_QWORD *)(a4 + 24);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)qword_1803859B8,
                      &v15,
                      (_OWORD *)(a4 + 32));
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)this + 67, CachedGroupInfo);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  *((_BYTE *)this + 929) = *(_BYTE *)(a4 + 4);
  *((_DWORD *)this + 242) = *(_DWORD *)(a4 + 8);
  LOBYTE(v18) = 1;
  *((_BYTE *)this + 572) ^= (*(_BYTE *)a4 ^ *((_BYTE *)this + 572)) & 1;
  v9 = *((_BYTE *)this + 572) ^ (*(_BYTE *)a4 ^ *((_BYTE *)this + 572)) & 2;
  *((_BYTE *)this + 572) = v9;
  v10 = v9 ^ (v9 ^ (8 * *(_BYTE *)a4)) & 0x20;
  *((_BYTE *)this + 572) = v10;
  *((_BYTE *)this + 572) = v10 ^ (v10 ^ (8 * *(_BYTE *)a4)) & 0x40;
  HIBYTE(v18) = *(_BYTE *)(a4 + 5);
  *(_WORD *)((char *)this + 273) = v18;
  *((_DWORD *)this + 140) = *(_DWORD *)(a4 + 64);
  v11 = *(_DWORD *)(a4 + 68);
  *((_BYTE *)this + 573) |= 4u;
  *((_DWORD *)this + 166) = v11;
  std::wstring::operator=((__int64)this + 320, a3);
  JsonBuilder::operator=((char *)this + 8, a2);
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this, v12, v13, v14);
}
