/*
 * XREFs of ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18001F430
 * Callers:
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x18008F570 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AE240 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AEC3C (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B5E78 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 *     ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801B9D40 (-SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1801DA2F8 (-InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV-$span@$$CBUtagUTC_A.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801F0700 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1801F0FA0 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 * Callees:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x18001F5A0 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const void *a2, unsigned __int64 a3)
{
  char v3; // si
  unsigned __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // rbx
  HANDLE v14; // rax
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-28h]
  LPVOID lpMem; // [rsp+38h] [rbp-20h]

  v3 = a3;
  v6 = a3 >> 2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = a3 >> 2;
  *((_DWORD *)this + 3) = a3 >> 2;
  *((_BYTE *)this + 16) = 0;
  if ( (unsigned int)(a3 >> 2) )
  {
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 0, 4LL * (unsigned int)v6);
    if ( !v8 )
    {
      std::_Xbad_alloc();
      goto LABEL_12;
    }
    *(_QWORD *)this = v8;
    memcpy_0(v8, a2, 4LL * (unsigned int)v6);
  }
  if ( (v3 & 3) != 0 || v6 > 0xFFFFFFFE )
LABEL_13:
    std::_Xlength_error("cbRawData invalid");
  v9 = *((_DWORD *)this + 2);
  if ( !v9 )
    return this;
  v16 = *(_QWORD *)this;
  v17 = v9;
  v10 = (v9 >> 2) + 1;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 0, v10);
  if ( !v12 )
  {
LABEL_12:
    std::_Xbad_alloc();
    goto LABEL_13;
  }
  lpMem = v12;
  JsonBuilder::Validator::Validate((JsonBuilder::Validator *)&v16);
  v13 = lpMem;
  if ( lpMem )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v13);
  }
  return this;
}
