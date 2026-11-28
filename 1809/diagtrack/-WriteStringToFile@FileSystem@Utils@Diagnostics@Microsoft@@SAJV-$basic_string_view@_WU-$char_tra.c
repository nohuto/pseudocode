/*
 * XREFs of ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075334
 * Callers:
 *     ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007468C (-Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@12@VSettingsPriority@12@VSettingsRegistrationType@12@VSettingsPayloadType@12@VSettingsParseType@12@_N6@Z @ 0x1800A81D8 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C1270 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180147E60 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x1800552E0 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(__m128i *a1, __int128 *a2)
{
  _QWORD *v3; // rax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+40h] [rbp-58h]
  __m128i v9; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v8 = -2LL;
  v7 = *a2;
  try
  {
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v10, (__int64)&v7);
    v3 = v10;
    if ( v10[3] >= 0x10uLL )
      v3 = (_QWORD *)v10[0];
    *(_QWORD *)&v7 = v3;
    *((_QWORD *)&v7 + 1) = v10[2];
    v9 = *a1;
    v4 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v9, (__int64)&v7);
    std::string::_Tidy_deallocate((__int64)v10);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v5);
  }
  return result;
}
