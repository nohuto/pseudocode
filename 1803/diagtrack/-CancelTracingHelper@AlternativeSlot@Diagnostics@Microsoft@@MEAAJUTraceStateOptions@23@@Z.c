/*
 * XREFs of ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180144E80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800356D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18013E570 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::CancelTracingHelper(
        _BYTE *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-68h] BYREF
  char v9; // [rsp+24h] [rbp-64h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  char v11[32]; // [rsp+38h] [rbp-50h] BYREF
  char v12[32]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10 = -2LL;
  try
  {
    v8 = *(_DWORD *)a2;
    v9 = *(_BYTE *)(a2 + 4);
    v4 = Microsoft::Diagnostics::TraceSlot::CancelTracingHelper(a1, &v8, a3, a4);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        780LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)v4);
    std::wstring::wstring(v12, L"*.etl");
    std::wstring::wstring(v11, L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)v11, (__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v12);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x316,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v6);
  }
  return result;
}
