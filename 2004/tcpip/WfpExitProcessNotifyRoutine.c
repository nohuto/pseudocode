/*
 * XREFs of WfpExitProcessNotifyRoutine @ 0x1C014124C
 * Callers:
 *     WfpAleUninitializeProcessNotification @ 0x1C0141218 (WfpAleUninitializeProcessNotification.c)
 * Callees:
 *     WfpAleLookupProcessInformation @ 0x1C0042820 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0042A60 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0042B28 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0139CA8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C013F028 (WfpAlepRemoveProcessInformation.c)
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

  v9 = 0LL;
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
