/*
 * XREFs of ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801466FC
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801458C0 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800356D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800357A0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180145094 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  HKEY v6; // rcx
  HKEY v7; // rcx
  HKEY v8; // rcx
  int started; // ebx
  HKEY v10; // rcx
  __int64 result; // rax
  unsigned int v12; // [rsp+20h] [rbp-88h]
  unsigned int v13; // [rsp+20h] [rbp-88h]
  unsigned int v14; // [rsp+30h] [rbp-78h] BYREF
  char *v15; // [rsp+38h] [rbp-70h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-68h]
  __int64 v17; // [rsp+48h] [rbp-60h]
  char v18[32]; // [rsp+50h] [rbp-58h] BYREF
  char v19[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 || *((_BYTE *)this + 61) )
      return 2277838850LL;
    if ( *((_DWORD *)this + 137) )
    {
      Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace((__int64)this, (__int64 *)&v15);
      std::wstring::wstring(v19, L"*.etl");
      std::wstring::wstring(v18, L"%DiagtrackStorageRoot%\\ETLLogs\\ScenarioShutdownLogger");
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)v18, (__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v19);
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(
        v6,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceHash");
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(
        v7,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"ShutdownTraceBootId");
      v14 = 0;
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (const struct _GUID *)(v15 + 40),
                  0LL,
                  &v15,
                  &v14,
                  1);
      if ( started < 0 )
      {
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(
          v8,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)L"StagingShutdownTraceHash");
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(
          v10,
          L"%DiagtrackRegistryRoot%\\TraceManager",
          (const WCHAR *)L"StagingShutdownTraceBootId");
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x392,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
        return (unsigned int)started;
      }
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"StagingShutdownTraceHash",
        *((_QWORD *)v15 + 4),
        v12);
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%\\TraceManager",
        (const WCHAR *)L"StagingShutdownTraceBootId",
        (unsigned int)MEMORY[0x7FFE02C4],
        v13);
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x39C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           a4);
  }
  return result;
}
