/*
 * XREFs of ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A1D0
 * Callers:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801565A8 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessOfflineETLLogs(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  const char *v2; // r9
  __int64 result; // rax
  _QWORD v4[8]; // [rsp+30h] [rbp-98h] BYREF
  WCHAR v5[16]; // [rsp+70h] [rbp-58h] BYREF
  char v6[32]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    std::wstring::wstring((char *)v5, L"%DiagtrackStorageRoot%\\ETLLogs");
    std::wstring::wstring(v6, L"*.etl");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v5, 1);
    v4[0] = off_1801FD480;
    v4[1] = this;
    v4[7] = v4;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)v5, (__int64)v6, (__int64)v4);
    std::wstring::_Tidy_deallocate((__int64)v6);
    std::wstring::_Tidy_deallocate((__int64)v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x642,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v2);
  }
  return result;
}
