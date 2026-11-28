/*
 * XREFs of ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021D560
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021CA90 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800E71F4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801655C0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F05D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18021C3F8 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  int started; // ebx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 result; // rax
  __int64 v16; // [rsp+30h] [rbp-F8h] BYREF
  std::_Ref_count_base *v17; // [rsp+38h] [rbp-F0h]
  __int128 v18; // [rsp+40h] [rbp-E8h] BYREF
  __m128i v19; // [rsp+50h] [rbp-D8h] BYREF
  __m128i v20; // [rsp+60h] [rbp-C8h] BYREF
  __m128i v21; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v22; // [rsp+80h] [rbp-A8h] BYREF
  __m128i v23; // [rsp+90h] [rbp-98h] BYREF
  __m128i v24; // [rsp+A0h] [rbp-88h] BYREF
  __m128i v25; // [rsp+B0h] [rbp-78h] BYREF
  __m128i v26; // [rsp+C0h] [rbp-68h] BYREF
  __m128i v27; // [rsp+D0h] [rbp-58h] BYREF
  int v28[4]; // [rsp+E0h] [rbp-48h] BYREF
  int v29[4]; // [rsp+F0h] [rbp-38h] BYREF
  int v30[4]; // [rsp+100h] [rbp-28h] BYREF
  int v31[4]; // [rsp+110h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v5 || *((_BYTE *)this + 61) )
      return 2277838850LL;
    if ( *((_DWORD *)this + 211) )
    {
      Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace((__int64)this, &v16);
      v18 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
      v19 = *(__m128i *)&off_1802DDB80;
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v19, &v18);
      v20 = *(__m128i *)&off_1802DDB90;
      v21 = *(__m128i *)&off_1802DDB50;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, &v21, &v20, v7);
      v22 = *(__m128i *)&off_1802DDB60;
      v23 = *(__m128i *)&off_1802DDB50;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, &v23, &v22, v9);
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, (char *)(v16 + 40), 0, (__int64)&v16, 1);
      if ( started < 0 )
      {
        v24 = *(__m128i *)&off_1802DDB70;
        v25 = *(__m128i *)&off_1802DDB50;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, &v25, &v24, v12);
        v26 = *(__m128i *)&off_1802DDB40;
        v27 = *(__m128i *)&off_1802DDB50;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v13, &v27, &v26, v14);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        return (unsigned int)started;
      }
      *(_OWORD *)v28 = *(_OWORD *)&off_1802DDB70;
      *(_OWORD *)v29 = *(_OWORD *)&off_1802DDB50;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__m128i *)v29,
        (__m128i *)v28,
        *(_QWORD *)(v16 + 24),
        0);
      *(_OWORD *)v30 = *(_OWORD *)&off_1802DDB40;
      *(_OWORD *)v31 = *(_OWORD *)&off_1802DDB50;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__m128i *)v31,
        (__m128i *)v30,
        MEMORY[0x7FFE02C4],
        0);
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2FD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           a4);
  }
  return result;
}
