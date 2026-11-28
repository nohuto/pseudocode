/*
 * XREFs of ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027A990
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021BC04 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18021BDA0 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  _QWORD *v6; // rcx
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  __m128i v15; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (__int64)a4;
  if ( *(_BYTE *)(a1 + 172) && *(_DWORD *)(a1 + 168) != 1 )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
  }
  v5 = *(_QWORD *)(a1 + 120);
  if ( v5 )
  {
    v6 = (_QWORD *)(a1 + 104);
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    try
    {
      v15.m128i_i64[0] = (__int64)v6;
      v15.m128i_i64[1] = v5;
      v7 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
             (__int64)xmmword_180380830 + 464,
             (__int64)&v15,
             v4,
             a3);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x35,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                             v8);
    }
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v7);
      return v9;
    }
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 152);
    if ( !v11 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        a4);
      JUMPOUT(0x18027AAB3LL);
    }
    v12 = (_QWORD *)(a1 + 136);
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    v15.m128i_i64[0] = (__int64)v12;
    v15.m128i_i64[1] = v11;
    v13 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid((__int64)v12, &v15, v4, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
  }
  return 0LL;
}
