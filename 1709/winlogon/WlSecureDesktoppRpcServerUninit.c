/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x14000BAF0
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14000920C (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x14000BCF0 (WlSecureDesktoppRpcServerInit.c)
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
  if ( dword_14009A618 )
  {
    v1 = RpcEpUnregister(&unk_140074080, qword_14009A610, &stru_14009A4E8);
    v2 = dword_14009A618;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_14009A618 = v2;
  }
  if ( qword_14009A610 )
  {
    v0 = RpcBindingVectorFree(&qword_14009A610);
    v3 = qword_14009A610;
    if ( !v0 )
      v3 = 0LL;
    qword_14009A610 = v3;
  }
  if ( dword_14009A61C )
  {
    v0 = RpcServerUnregisterIf(&unk_140074080, 0LL, 1u);
    v4 = dword_14009A61C;
    if ( !v0 )
      v4 = 0;
    dword_14009A61C = v4;
  }
  return v0;
}
