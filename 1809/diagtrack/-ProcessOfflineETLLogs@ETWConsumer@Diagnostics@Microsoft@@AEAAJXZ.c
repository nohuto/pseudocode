/*
 * XREFs of ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC2D8
 * Callers:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A8098 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessOfflineETLLogs(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  WCHAR *v2; // rax
  _QWORD *v3; // rdx
  const char *v4; // r9
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+30h] [rbp-E8h]
  __int128 v8; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v9[72]; // [rsp+50h] [rbp-C8h] BYREF
  WCHAR v10[8]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  _QWORD v12[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v7 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10[0] = 0;
  try
  {
    std::wstring::assign((char *)v10, Microsoft::Diagnostics::ETWConsumer::k_etlFilesPath, 0x1EuLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v10, 1);
    v12[0] = off_180265F68;
    v12[1] = this;
    v13 = v12;
    memset_0(v9, 0, sizeof(v9));
    v9[0] = 0;
    v9[64] = 0;
    v8 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
    v2 = v10;
    if ( si128.m128i_i64[1] >= 8uLL )
      v2 = *(WCHAR **)v10;
    *(_QWORD *)&v6 = v2;
    *((_QWORD *)&v6 + 1) = si128.m128i_i64[0];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v6, &v8, (__int64)v12, (__int64)v9);
    if ( v13 )
    {
      v3 = v12;
      LOBYTE(v3) = v13 != v12;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v3);
    }
    std::wstring::_Tidy_deallocate((__int64)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x668,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v4);
  }
  return result;
}
