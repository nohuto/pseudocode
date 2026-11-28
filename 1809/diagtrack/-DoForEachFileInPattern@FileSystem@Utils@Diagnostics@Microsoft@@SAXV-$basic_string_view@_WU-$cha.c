/*
 * XREFs of ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC
 * Callers:
 *     _lambda_c6c13276aa7d5a625b3b05db72f977a9_::operator() @ 0x180021D24 (_lambda_c6c13276aa7d5a625b3b05db72f977a9_--operator().c)
 *     _lambda_004ace91b085baa85c13d31d191609ca_::operator() @ 0x1800228BC (_lambda_004ace91b085baa85c13d31d191609ca_--operator().c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800AF0E8 (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C1270 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1800E317C (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801189B0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18018DB88 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 *     ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC2D8 (-ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@@Z @ 0x1802312C4 (-MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11AEBUFileInfoQueryOptions@123@AEAKK@Z @ 0x180254A14 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@2.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x18003F79C (--$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnos.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180042350 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        __int128 *a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall ***v8)(_QWORD, _BYTE *); // rcx
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // [rsp+28h] [rbp-E0h]
  __int128 v13; // [rsp+40h] [rbp-C8h] BYREF
  char *v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  _BYTE *v16; // [rsp+60h] [rbp-A8h]
  _BYTE *v17; // [rsp+68h] [rbp-A0h]
  _QWORD v18[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v19; // [rsp+88h] [rbp-80h] BYREF
  __int128 v20; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v21[56]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-28h]
  char v23; // [rsp+E8h] [rbp-20h]
  _BYTE v24[104]; // [rsp+F0h] [rbp-18h] BYREF
  __int16 v25; // [rsp+168h] [rbp+60h] BYREF
  char v26; // [rsp+16Ah] [rbp+62h] BYREF
  int v27; // [rsp+170h] [rbp+68h] BYREF
  __int64 v28; // [rsp+180h] [rbp+78h]

  v28 = a4;
  v15 = -2LL;
  v16 = v21;
  v17 = v24;
  v25 = 0;
  v21[0] = 0;
  v23 = 0;
  if ( *(_BYTE *)(a4 + 64) )
  {
    *((_QWORD *)&v13 + 1) = v21;
    v22 = 0LL;
    v8 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a4 + 56);
    if ( v8 )
      v22 = (**v8)(v8, v21);
    v23 = 1;
  }
  memset_0(v24, 0, 0x48uLL);
  v24[0] = 0;
  v24[64] = 0;
  *((_QWORD *)&v13 + 1) = &v25;
  v14 = &v26;
  *(_OWORD *)&v18[1] = *a2;
  v19 = *(_OWORD *)&v18[1];
  v20 = *a1;
  v12 = *Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
           &v27,
           (__int64)&v13 + 8);
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
             (unsigned int)&v20,
             0,
             (unsigned int)&v19,
             (unsigned int)&v18[1],
             v12,
             a3,
             (__int64)v24,
             (__int64)v21);
  if ( *(_BYTE *)(a4 + 64) )
  {
    v11 = *(_QWORD *)(a4 + 56);
    if ( v11 )
    {
      LOBYTE(v10) = v11 != a4;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
      *(_QWORD *)(a4 + 56) = 0LL;
    }
  }
  return result;
}
