/*
 * XREFs of sub_140079670 @ 0x140079670
 * Callers:
 *     <none>
 * Callees:
 *     sub_140079050 @ 0x140079050 (sub_140079050.c)
 *     sub_14007F7F0 @ 0x14007F7F0 (sub_14007F7F0.c)
 */

__int64 __fastcall sub_140079670(RPC_BINDING_HANDLE BindingHandle)
{
  ULONG v2; // ebx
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
      v3 = sub_140079050(1);
      Status = v3;
      if ( v3 >= 0 )
      {
        RpcRevertToSelf();
        sub_14007F7F0(NtCurrentPeb()->SessionId, 520LL, v4, &Status);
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
