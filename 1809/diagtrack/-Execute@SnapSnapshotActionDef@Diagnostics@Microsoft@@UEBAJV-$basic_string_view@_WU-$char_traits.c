/*
 * XREFs of ?Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180237F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180190150 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  char v5; // al
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  const char *v10; // r9
  unsigned int v11; // ebx
  __int64 result; // rax
  __m128i v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 140) || (v5 = 1, *(_DWORD *)(a1 + 136) == 1) )
    v5 = 0;
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      38LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  v6 = (__int64 *)(a1 + 104);
  v7 = (__int64)v6;
  if ( (unsigned __int64)v6[3] >= 8 )
    v7 = *v6;
  v8 = v6[2];
  v13.m128i_i64[0] = v7;
  v13.m128i_i64[1] = v8;
  try
  {
    v9 = Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand(v7, &v13, a4, a5);
    v11 = v9;
    if ( v9 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
        (const char *)(unsigned int)v9);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                           v10);
  }
  return result;
}
