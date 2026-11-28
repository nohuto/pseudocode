/*
 * XREFs of ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180238AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801915AC (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801917D8 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  char v5; // al
  __int64 v6; // rax
  _QWORD *v7; // rcx
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __m128i v16; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 172) || (v5 = 1, *(_DWORD *)(a1 + 168) == 1) )
    v5 = 0;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      38LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  v6 = *(_QWORD *)(a1 + 120);
  if ( v6 )
  {
    v7 = (_QWORD *)(a1 + 104);
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    try
    {
      v16.m128i_i64[0] = (__int64)v7;
      v16.m128i_i64[1] = v6;
      v8 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
             *((_QWORD *)&xmmword_180344F90 + 1) + 464LL,
             (__int64)&v16,
             a4,
             a5);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x38,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
                             v9);
    }
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v8);
      return v10;
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 152);
    if ( !v12 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        51LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)retaddr);
      JUMPOUT(0x180238C26LL);
    }
    v13 = (_QWORD *)(a1 + 136);
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    v16.m128i_i64[0] = (__int64)v13;
    v16.m128i_i64[1] = v12;
    v14 = Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid((__int64)v13, &v16, a4, a5);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stopsnapshotaction.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  return 0LL;
}
