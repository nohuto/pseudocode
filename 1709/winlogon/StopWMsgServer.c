/*
 * XREFs of StopWMsgServer @ 0x140009EF4
 * Callers:
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14000931C (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x140009FE8 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x14000BE70 (StartWMsgKServer.c)
 * Callees:
 *     <none>
 */

__int64 StopWMsgServer()
{
  unsigned __int32 v0; // ebx
  RPC_STATUS v1; // eax
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax
  __int64 result; // rax

  v0 = 0;
  if ( dword_14009A678 )
  {
    v1 = RpcEpUnregister(&unk_140074020, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_14009A678 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_14009A628 )
  {
    v3 = RpcServerUnregisterIf(&unk_140074020, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_14009A628 = 0;
  }
  if ( dword_14009A698 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400740E0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_14009A698 = 0;
  }
  result = v0;
  qword_14009A640 = 0LL;
  qword_14009A648 = 0LL;
  qword_14009A650 = 0LL;
  qword_14009A658 = 0LL;
  qword_14009A660 = 0LL;
  qword_14009A668 = 0LL;
  qword_14009A670 = 0LL;
  return result;
}
