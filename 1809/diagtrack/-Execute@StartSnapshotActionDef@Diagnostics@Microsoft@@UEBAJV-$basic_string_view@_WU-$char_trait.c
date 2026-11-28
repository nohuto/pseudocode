/*
 * XREFs of ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180236A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019056C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019095C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  char v5; // al
  __m128i v6; // rax
  int started; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __m128i v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __m128i v14; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 108) || (v5 = 1, *(_DWORD *)(a1 + 104) == 1) )
    v5 = 0;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      37LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  v6.m128i_i64[1] = *(_QWORD *)(a1 + 128);
  if ( v6.m128i_i64[1] )
  {
    v6.m128i_i64[0] = a1 + 112;
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v6.m128i_i64[0] = *(_QWORD *)v6.m128i_i64[0];
    try
    {
      v14 = v6;
      started = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName(
                  (Microsoft::Diagnostics::SnapshotManager *)(*((_QWORD *)&xmmword_180344F90 + 1) + 464LL),
                  &v14,
                  *(_QWORD *)(a1 + 176),
                  *(_BYTE *)(a1 + 184),
                  *(_BYTE *)(a1 + 185),
                  a3,
                  a4,
                  a5);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x39,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                             v8);
    }
    v9 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)started);
      return v9;
    }
  }
  else
  {
    v11.m128i_i64[1] = *(_QWORD *)(a1 + 160);
    if ( !v11.m128i_i64[1] )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        52LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)retaddr);
      JUMPOUT(0x180236BA0LL);
    }
    v11.m128i_i64[0] = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v11.m128i_i64[0] = *(_QWORD *)v11.m128i_i64[0];
    v14 = v11;
    v12 = Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
            (Microsoft::Diagnostics::SnapshotManager *)(*((_QWORD *)&xmmword_180344F90 + 1) + 464LL),
            (__int64)&v14,
            *(_QWORD *)(a1 + 176),
            a3,
            a4,
            a5);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  return 0LL;
}
