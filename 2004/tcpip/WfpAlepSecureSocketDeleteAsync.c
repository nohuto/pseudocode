/*
 * XREFs of WfpAlepSecureSocketDeleteAsync @ 0x1C0134A28
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0134260 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0134B30 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x1C013F37C (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteAsync(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // r8
  volatile signed __int32 *v3; // rdi
  _SLIST_ENTRY *Next; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  bool v8; // zf
  _SLIST_ENTRY *v9; // rax
  bool v10; // zf
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v12) )
  {
    v2 = ALE_GUID_NULL;
    v3 = (volatile signed __int32 *)&ListEntry[1];
    Next = (_SLIST_ENTRY *)(*((_QWORD *)&ListEntry[1].Next + 1) - ALE_GUID_NULL);
    if ( !Next )
      Next = ListEntry[2].Next;
    if ( Next )
    {
      v5 = v12;
      ++*v3;
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v5, &ListEntry[1].Next + 1, WfpAlepSecureSocketDeleteComplete, ListEntry);
      v8 = v6 == 0;
      if ( v6 < 0 )
      {
        --*v3;
        v8 = v6 == 0;
      }
      if ( !v8 )
        goto LABEL_15;
      v2 = ALE_GUID_NULL;
    }
    v9 = (_SLIST_ENTRY *)(*((_QWORD *)&ListEntry[2].Next + 1) - v2);
    if ( !v9 )
      v9 = ListEntry[3].Next;
    if ( v9 )
    {
      _InterlockedIncrement(v3);
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v12, &ListEntry[2].Next + 1, WfpAlepSecureSocketDeleteComplete, ListEntry);
      v10 = v6 == 0;
      if ( v6 < 0 )
      {
        _InterlockedDecrement(v3);
        v10 = v6 == 0;
      }
      if ( !v10 )
LABEL_15:
        WfpReportSysErrorAsNtStatus(v7, (int)"FwpmSecureSocketDeleteByKeyAsync0", v6);
    }
  }
  return WfpAlepSecureSocketDeleteComplete(ListEntry);
}
