/*
 * XREFs of StopWMsgServer @ 0x140028118
 * Callers:
 *     StartWMsgKServer @ 0x140027C60 (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140027E38 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x140027E50 (StartWMsgServer.c)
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
  if ( dword_1400B74E0 )
  {
    v1 = RpcEpUnregister(&unk_14008C170, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400B74E0 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400B7488 )
  {
    v3 = RpcServerUnregisterIf(&unk_14008C170, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400B7488 = 0;
  }
  if ( dword_1400B74F0 )
  {
    v4 = RpcServerUnregisterIf(&unk_14008C1D0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400B74F0 = 0;
  }
  result = v0;
  qword_1400B74A0 = 0LL;
  qword_1400B74A8 = 0LL;
  qword_1400B74B0 = 0LL;
  qword_1400B74B8 = 0LL;
  qword_1400B74C0 = 0LL;
  qword_1400B74C8 = 0LL;
  qword_1400B74D0 = 0LL;
  qword_1400B74D8 = 0LL;
  return result;
}
