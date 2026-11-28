/*
 * XREFs of ?Execute@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025C9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18019683C (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 result; // rax
  __m128i v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 140) && *(_DWORD *)(a1 + 136) != 1 )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  v4 = (__int64 *)(a1 + 104);
  v5 = (__int64)v4;
  if ( (unsigned __int64)v4[3] >= 8 )
    v5 = *v4;
  v6 = v4[2];
  v11.m128i_i64[0] = v5;
  v11.m128i_i64[1] = v6;
  try
  {
    v7 = Microsoft::Diagnostics::SnapshotManager::SnapHeapSnapshotOnDemand(v5, &v11, a4, a3);
    v9 = v7;
    if ( v7 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
        (const char *)(unsigned int)v7);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapsnapshotaction.cpp",
                           v8);
  }
  return result;
}
