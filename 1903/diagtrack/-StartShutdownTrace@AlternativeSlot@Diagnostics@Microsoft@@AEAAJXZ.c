/*
 * XREFs of ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019F2CC
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019E340 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180038914 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800451AC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801336A4 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18019DA24 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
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
  __int128 v16; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v21; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v23; // [rsp+D0h] [rbp-68h] BYREF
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
    if ( *((_DWORD *)this + 211) )
    {
      Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace((__int64)this, &v12);
      v15 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
      v16 = *(_OWORD *)&off_18029E5C0;
      Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)&v16, &v15);
      v17 = *(_OWORD *)&off_18029E5D0;
      v18 = *(_OWORD *)&off_18029E590;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, &v18, (const void **)&v17);
      v19 = *(_OWORD *)&off_18029E5A0;
      v20 = *(_OWORD *)&off_18029E590;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, &v20, (const void **)&v19);
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (const struct _GUID *)(v12 + 36),
                  0,
                  (__int64)&v12,
                  1);
      if ( started < 0 )
      {
        v21 = *(_OWORD *)&off_18029E5B0;
        v22 = *(_OWORD *)&off_18029E590;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, &v22, (const void **)&v21);
        v23 = *(_OWORD *)&off_18029E580;
        v24 = *(_OWORD *)&off_18029E590;
        Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, &v24, (const void **)&v23);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)started);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        return (unsigned int)started;
      }
      *(_OWORD *)v25 = *(_OWORD *)&off_18029E5B0;
      *(_OWORD *)v26 = *(_OWORD *)&off_18029E590;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)v26,
        (const void **)v25,
        *(_QWORD *)(v12 + 24),
        0);
      *(_OWORD *)v27 = *(_OWORD *)&off_18029E580;
      *(_OWORD *)v28 = *(_OWORD *)&off_18029E590;
      Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY_LOCAL_MACHINE,
        (__int64)v28,
        (const void **)v27,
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
                           (void *)0x3CD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           a4);
  }
  return result;
}
