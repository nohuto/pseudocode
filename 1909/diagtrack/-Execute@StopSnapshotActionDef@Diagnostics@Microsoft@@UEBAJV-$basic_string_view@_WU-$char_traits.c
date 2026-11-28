/*
 * XREFs of ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025D600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180197BB0 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180197D94 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  __m128i v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 172) && *(_DWORD *)(a1 + 168) != 1 )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  v4 = *(_QWORD *)(a1 + 120);
  if ( v4 )
  {
    v5 = (_QWORD *)(a1 + 104);
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    try
    {
      v14.m128i_i64[0] = (__int64)v5;
      v14.m128i_i64[1] = v4;
      v6 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
             *((_QWORD *)&xmmword_180386390 + 1) + 464LL,
             (__int64)&v14,
             (__int64)a4,
             a3);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x35,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                             v7);
    }
    v8 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v6);
      return v8;
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 152);
    if ( !v10 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        48LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        a4);
      JUMPOUT(0x18025D725LL);
    }
    v11 = (_QWORD *)(a1 + 136);
    if ( v11[3] >= 8uLL )
      v11 = (_QWORD *)*v11;
    v14.m128i_i64[0] = (__int64)v11;
    v14.m128i_i64[1] = v10;
    v12 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid((__int64)v11, &v14, (__int64)a4, a3);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  return 0LL;
}
