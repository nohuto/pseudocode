/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x14002F26C
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14002F1B0 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x14002F314 (WlSecureDesktoppRpcServerInit.c)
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
  if ( dword_1400B7480 )
  {
    v1 = RpcEpUnregister(&unk_14008C2B0, qword_1400B7478, &stru_1400B73A8);
    v2 = dword_1400B7480;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400B7480 = v2;
  }
  if ( qword_1400B7478 )
  {
    v0 = RpcBindingVectorFree(&qword_1400B7478);
    v3 = qword_1400B7478;
    if ( !v0 )
      v3 = 0LL;
    qword_1400B7478 = v3;
  }
  if ( dword_1400B7484 )
  {
    v0 = RpcServerUnregisterIf(&unk_14008C2B0, 0LL, 1u);
    v4 = dword_1400B7484;
    if ( !v0 )
      v4 = 0;
    dword_1400B7484 = v4;
  }
  return v0;
}
