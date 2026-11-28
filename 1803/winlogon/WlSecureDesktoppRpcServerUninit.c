/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x14005DBD8
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14005C6F4 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x14005DA48 (WlSecureDesktoppRpcServerInit.c)
 * Callees:
 *     <none>
 */

__int64 WlSecureDesktoppRpcServerUninit()
{
  unsigned __int32 v0; // edx
  RPC_STATUS v1; // eax
  int v2; // ecx
  RPC_BINDING_VECTOR *v3; // rax
  int v4; // eax

  v0 = 0;
  if ( dword_140091E98 )
  {
    v1 = RpcEpUnregister(&unk_14006FB90, BindingVector, &UuidVector);
    v2 = dword_140091E98;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_140091E98 = v2;
  }
  if ( BindingVector )
  {
    v0 = RpcBindingVectorFree(&BindingVector);
    v3 = BindingVector;
    if ( !v0 )
      v3 = 0LL;
    BindingVector = v3;
  }
  if ( dword_140091E9C )
  {
    v0 = RpcServerUnregisterIf(&unk_14006FB90, 0LL, 1u);
    v4 = dword_140091E9C;
    if ( !v0 )
      v4 = 0;
    dword_140091E9C = v4;
  }
  return v0;
}
