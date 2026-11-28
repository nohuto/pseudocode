/*
 * XREFs of StopWMsgServer @ 0x14002AE28
 * Callers:
 *     StartWMsgKServer @ 0x14002A92C (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14002AB28 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x14002AB40 (StartWMsgServer.c)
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
  if ( dword_1400C7620 )
  {
    v1 = RpcEpUnregister(&unk_140098240, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400C7620 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400C75C8 )
  {
    v3 = RpcServerUnregisterIf(&unk_140098240, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400C75C8 = 0;
  }
  if ( dword_1400C7630 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400982A0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400C7630 = 0;
  }
  result = v0;
  qword_1400C75E0 = 0LL;
  qword_1400C75E8 = 0LL;
  qword_1400C75F0 = 0LL;
  qword_1400C75F8 = 0LL;
  qword_1400C7600 = 0LL;
  qword_1400C7608 = 0LL;
  qword_1400C7610 = 0LL;
  qword_1400C7618 = 0LL;
  return result;
}
