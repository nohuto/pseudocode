/*
 * XREFs of ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180257280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801970AC (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18019745C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        const char *a4)
{
  __m128i v4; // rax
  int started; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  __m128i v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __m128i v12; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 108) && *(_DWORD *)(a1 + 104) != 1 )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  v4.m128i_i64[1] = *(_QWORD *)(a1 + 128);
  if ( v4.m128i_i64[1] )
  {
    v4.m128i_i64[0] = a1 + 112;
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v4.m128i_i64[0] = *(_QWORD *)v4.m128i_i64[0];
    try
    {
      v12 = v4;
      started = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName(
                  (Microsoft::Diagnostics::SnapshotManager *)(*((_QWORD *)&xmmword_180381280 + 1) + 464LL),
                  &v12,
                  *(_QWORD *)(a1 + 176),
                  *(_BYTE *)(a1 + 184),
                  *(_BYTE *)(a1 + 185),
                  a3,
                  (__int64)a4);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x36,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                             v6);
    }
    v7 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)started);
      return v7;
    }
  }
  else
  {
    v9.m128i_i64[1] = *(_QWORD *)(a1 + 160);
    if ( !v9.m128i_i64[1] )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        49LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        a4);
      JUMPOUT(0x1802573CBLL);
    }
    v9.m128i_i64[0] = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v9.m128i_i64[0] = *(_QWORD *)v9.m128i_i64[0];
    v12 = v9;
    v10 = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
            (Microsoft::Diagnostics::SnapshotManager *)(*((_QWORD *)&xmmword_180381280 + 1) + 464LL),
            (__int64)&v12,
            *(_QWORD *)(a1 + 176),
            a3,
            (__int64)a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
  }
  return 0LL;
}
