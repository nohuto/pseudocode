/*
 * XREFs of WfpExitProcessNotifyRoutine @ 0x1C016D2E8
 * Callers:
 *     WfpAleUninitializeProcessNotification @ 0x1C016D2B4 (WfpAleUninitializeProcessNotification.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAleLookupProcessInformation @ 0x1C008216C (WfpAleLookupProcessInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00823B0 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0082440 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C01673B4 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C016BC28 (WfpAlepRemoveProcessInformation.c)
 */

__int64 __fastcall WfpExitProcessNotifyRoutine(_LIST_ENTRY *Process)
{
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  int Blink; // edx
  ULONG_PTR *p_Signature; // r8
  _LIST_ENTRY *Flink; // rcx
  _DWORD v7[2]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+28h] [rbp-10h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // [rsp+48h] [rbp+10h] BYREF

  result = WfpAleLookupProcessInformation(Process, &v9);
  if ( !result )
  {
    v3 = v9;
    v7[1] = 0;
    Blink = (int)v9[2].Linkage.Blink;
    p_Signature = &v9[2].Signature;
    Flink = v9[2].Linkage.Flink;
    if ( Blink )
    {
      v7[0] = WORD1(v9->Linkage.Blink);
      Signature = v9->Signature;
      switch ( Blink )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(Flink, 0, p_Signature, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount((__int64)v7, 0, p_Signature);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount((PEPROCESS)Process, 0);
          break;
      }
    }
    WfpAlepRemoveProcessInformation(v3);
    return WfpAleDecrementWaitRef((__int64)&v3[3]);
  }
  return result;
}
