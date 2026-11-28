/*
 * XREFs of ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021ED50
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021E280 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E5038 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E5038.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801743F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F2590 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18021DBE8 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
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
  __int64 v7; // rcx
  __int64 v8; // rcx
  int started; // ebx
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp-F8h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-F0h]
  __int128 v14; // [rsp+40h] [rbp-E8h] BYREF
  __m128i v15; // [rsp+50h] [rbp-D8h] BYREF
  __m128i v16; // [rsp+60h] [rbp-C8h] BYREF
  __m128i v17; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v18; // [rsp+80h] [rbp-A8h] BYREF
  __m128i v19; // [rsp+90h] [rbp-98h] BYREF
  __m128i v20; // [rsp+A0h] [rbp-88h] BYREF
  __m128i v21; // [rsp+B0h] [rbp-78h] BYREF
  __m128i v22; // [rsp+C0h] [rbp-68h] BYREF
  __m128i v23; // [rsp+D0h] [rbp-58h] BYREF
  int v24[4]; // [rsp+E0h] [rbp-48h] BYREF
  int v25[4]; // [rsp+F0h] [rbp-38h] BYREF
  int v26[4]; // [rsp+100h] [rbp-28h] BYREF
  int v27[4]; // [rsp+110h] [rbp-18h] BYREF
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
      Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace((__int64)this, &v12);
      v14 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
      v15 = *(__m128i *)&off_1802DA830;
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v15, &v14);
      v16 = *(__m128i *)&off_1802DA840;
      v17 = *(__m128i *)&off_1802DA850;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, &v17, &v16);
      v18 = *(__m128i *)&off_1802DA810;
      v19 = *(__m128i *)&off_1802DA850;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, &v19, &v18);
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (const struct _GUID *)(v12 + 40),
                  0,
                  (__int64)&v12,
                  1);
      if ( started < 0 )
      {
        v20 = *(__m128i *)&off_1802DA820;
        v21 = *(__m128i *)&off_1802DA850;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, &v21, &v20);
        v22 = *(__m128i *)&off_1802DA800;
        v23 = *(__m128i *)&off_1802DA850;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, &v23, &v22);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        return (unsigned int)started;
      }
      *(_OWORD *)v24 = *(_OWORD *)&off_1802DA820;
      *(_OWORD *)v25 = *(_OWORD *)&off_1802DA850;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__m128i *)v25,
        (__m128i *)v24,
        *(_QWORD *)(v12 + 24),
        0);
      *(_OWORD *)v26 = *(_OWORD *)&off_1802DA800;
      *(_OWORD *)v27 = *(_OWORD *)&off_1802DA850;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__m128i *)v27,
        (__m128i *)v26,
        (unsigned int)MEMORY[0x7FFE02C4],
        0);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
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
