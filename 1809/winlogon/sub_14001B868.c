/*
 * XREFs of sub_14001B868 @ 0x14001B868
 * Callers:
 *     sub_140019EA0 @ 0x140019EA0 (sub_140019EA0.c)
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 *     sub_14001A920 @ 0x14001A920 (sub_14001A920.c)
 *     sub_14001B7F0 @ 0x14001B7F0 (sub_14001B7F0.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14001B868(int a1)
{
  RPC_STATUS v2; // eax
  unsigned __int32 v3; // ebx
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140087C98) )
    EtwEventWrite(RegHandle, &stru_140087C98, 0, 0LL);
  if ( Binding )
  {
    v2 = RpcBindingFree(&Binding);
    Binding = 0LL;
    v3 = v2;
  }
  else
  {
    v3 = 0;
  }
  dword_1400AA3A4 = 0;
  if ( a1 )
  {
    Buffer = 0;
    v3 = RtlPublishWnfStateData(StateName, 0LL, &Buffer, 4u, 0LL);
    if ( hTargetProcessHandle )
    {
      if ( WaitForSingleObject(hTargetProcessHandle, 0x2710u) )
        TerminateProcess(hTargetProcessHandle, 0);
      CloseHandle(hTargetProcessHandle);
      hTargetProcessHandle = 0LL;
    }
    NtDeleteWnfStateName(&StateName);
  }
  if ( SubscriptionHandle )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    SubscriptionHandle = 0LL;
  }
  if ( hEvent )
  {
    CloseHandle(hEvent);
    hEvent = 0LL;
  }
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140087C88) )
    EtwEventWrite(RegHandle, &stru_140087C88, 0, 0LL);
  return v3;
}
