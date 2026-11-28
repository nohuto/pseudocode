/*
 * XREFs of StopWMsgServer @ 0x1400273C8
 * Callers:
 *     StartWMsgKServer @ 0x140026F10 (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x1400270E8 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x140027100 (StartWMsgServer.c)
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
  if ( dword_1400C14E0 )
  {
    v1 = RpcEpUnregister(&unk_140095170, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400C14E0 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400C1488 )
  {
    v3 = RpcServerUnregisterIf(&unk_140095170, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400C1488 = 0;
  }
  if ( dword_1400C14F0 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400951D0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400C14F0 = 0;
  }
  result = v0;
  qword_1400C14A0 = 0LL;
  qword_1400C14A8 = 0LL;
  qword_1400C14B0 = 0LL;
  qword_1400C14B8 = 0LL;
  qword_1400C14C0 = 0LL;
  qword_1400C14C8 = 0LL;
  qword_1400C14D0 = 0LL;
  qword_1400C14D8 = 0LL;
  return result;
}
