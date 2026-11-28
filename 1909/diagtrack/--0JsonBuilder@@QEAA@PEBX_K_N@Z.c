/*
 * XREFs of ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F72A4
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C2D20 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3920 (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 *     ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1800CEE64 (-SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1800F23C0 (-InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV-$span@$$CBUtagUTC_A.c)
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180133630 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x1801337D0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180133980 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180134520 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180134A20 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x1801F7B9C (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const void *Src, unsigned __int64 a3)
{
  char v3; // bp
  unsigned __int64 v6; // rsi
  void *v7; // rax

  v3 = a3;
  v6 = a3 >> 2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = a3 >> 2;
  *((_DWORD *)this + 3) = a3 >> 2;
  *((_BYTE *)this + 16) = 0;
  if ( (unsigned int)(a3 >> 2) )
  {
    v7 = JsonInternal::PodVectorBase::Reallocate(0LL, 4LL * (unsigned int)v6, 0);
    *(_QWORD *)this = v7;
    memcpy_0(v7, Src, 4LL * (unsigned int)v6);
  }
  if ( (v3 & 3) != 0 || v6 > 0xFFFFFFFE )
    std::_Xlength_error("cbRawData invalid");
  JsonBuilder::ValidateData(this);
  return this;
}
