/*
 * XREFs of WlSecureDesktoprSimulateSAS @ 0x14006E930
 * Callers:
 *     <none>
 * Callees:
 *     CompareClientSidToLoggedOnUserSid @ 0x14006E348 (CompareClientSidToLoggedOnUserSid.c)
 *     WmsgSendMessage @ 0x140073A24 (WmsgSendMessage.c)
 */

__int64 __fastcall WlSecureDesktoprSimulateSAS(RPC_BINDING_HANDLE BindingHandle)
{
  unsigned __int32 v2; // ebx
  NTSTATUS v3; // eax
  __int64 v4; // r8
  int v6; // [rsp+58h] [rbp+10h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp+18h] BYREF
  DWORD v8; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  v8 = 4;
  RegGetValueA(
    HKEY_LOCAL_MACHINE,
    "Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    "SoftwareSASGeneration",
    0x10u,
    0LL,
    &v6,
    &v8);
  if ( (v6 & 2) != 0 )
  {
    v2 = RpcImpersonateClient(BindingHandle);
    if ( !v2 )
    {
      v3 = CompareClientSidToLoggedOnUserSid(1);
      Status = v3;
      if ( v3 >= 0 )
      {
        RpcRevertToSelf();
        WmsgSendMessage(NtCurrentPeb()->SessionId, 520LL, v4, &Status);
        if ( Status < 0 )
          return RtlNtStatusToDosError(Status);
      }
      else
      {
        v2 = RtlNtStatusToDosError(v3);
        RpcRevertToSelf();
      }
    }
  }
  else
  {
    return 5;
  }
  return v2;
}
