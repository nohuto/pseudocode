/*
 * XREFs of ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B9CC4
 * Callers:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B6208 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180098EE8 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessOfflineETLLogs(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdx
  const char *v4; // r9
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+30h] [rbp-E8h]
  __int128 v8; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v9[72]; // [rsp+50h] [rbp-C8h] BYREF
  _QWORD v10[5]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v11[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v7 = -2LL;
  try
  {
    std::wstring::wstring((__int64)v10, (const void **)&Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v10, 1);
    v11[0] = off_180298860;
    v11[1] = this;
    v12 = v11;
    memset_0(v9, 0, sizeof(v9));
    v9[0] = 0;
    v9[64] = 0;
    v8 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
    v2 = v10;
    if ( v10[3] >= 8uLL )
      v2 = (_QWORD *)v10[0];
    *(_QWORD *)&v6 = v2;
    *((_QWORD *)&v6 + 1) = v10[2];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v6, &v8, (__int64)v11, (__int64)v9);
    if ( v12 )
    {
      v3 = v11;
      LOBYTE(v3) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v3);
    }
    std::wstring::_Tidy_deallocate((__int64)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6BD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v4);
  }
  return result;
}
