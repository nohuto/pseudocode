/*
 * XREFs of ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180196A88
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180195CF0 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180041FAC (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801953C4 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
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
  __int64 v12; // [rsp+30h] [rbp-108h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-100h]
  __int64 v14; // [rsp+40h] [rbp-F8h]
  __int128 v15; // [rsp+50h] [rbp-E8h] BYREF
  __m128i v16; // [rsp+60h] [rbp-D8h] BYREF
  __m128i v17; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+80h] [rbp-B8h] BYREF
  __m128i v19; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-98h] BYREF
  __m128i v21; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-78h] BYREF
  __m128i v23; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v24; // [rsp+E0h] [rbp-58h] BYREF
  int v25[4]; // [rsp+F0h] [rbp-48h] BYREF
  int v26[4]; // [rsp+100h] [rbp-38h] BYREF
  int v27[4]; // [rsp+110h] [rbp-28h] BYREF
  int v28[4]; // [rsp+120h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v14 = -2LL;
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v5 || *((_BYTE *)this + 61) )
      return 2277838850LL;
    if ( *((_DWORD *)this + 167) )
    {
      Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace((__int64)this, &v12);
      v15 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
      v16 = *(__m128i *)&off_1802713D0;
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v16, &v15);
      v17 = *(__m128i *)off_1802713E0;
      v18 = *(_OWORD *)&off_180271270;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, &v18, &v17);
      v19 = *(__m128i *)&off_1802713B0;
      v20 = *(_OWORD *)&off_180271270;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, &v20, &v19);
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (const struct _GUID *)(v12 + 36),
                  0,
                  (__int64)&v12,
                  1);
      if ( started < 0 )
      {
        v21 = *(__m128i *)&off_1802713C0;
        v22 = *(_OWORD *)&off_180271270;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, &v22, &v21);
        v23 = *(__m128i *)&off_1802713A0;
        v24 = *(_OWORD *)&off_180271270;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, &v24, &v23);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x391,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        return (unsigned int)started;
      }
      *(_OWORD *)v25 = *(_OWORD *)&off_1802713C0;
      *(_OWORD *)v26 = *(_OWORD *)&off_180271270;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)v26,
        (__m128i *)v25,
        *(_QWORD *)(v12 + 24),
        0);
      *(_OWORD *)v27 = *(_OWORD *)&off_1802713A0;
      *(_OWORD *)v28 = *(_OWORD *)&off_180271270;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)v28,
        (__m128i *)v27,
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
                           (void *)0x39B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           a4);
  }
  return result;
}
