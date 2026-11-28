/*
 * XREFs of StopWMsgServer @ 0x140022368
 * Callers:
 *     StartWMsgKServer @ 0x140021E6C (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140022068 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x140022080 (StartWMsgServer.c)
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
  if ( dword_1400C7630 )
  {
    v1 = RpcEpUnregister(&unk_140098160, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400C7630 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400C75D8 )
  {
    v3 = RpcServerUnregisterIf(&unk_140098160, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400C75D8 = 0;
  }
  if ( dword_1400C7640 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400981C0, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400C7640 = 0;
  }
  result = v0;
  qword_1400C75F0 = 0LL;
  qword_1400C75F8 = 0LL;
  qword_1400C7600 = 0LL;
  qword_1400C7608 = 0LL;
  qword_1400C7610 = 0LL;
  qword_1400C7618 = 0LL;
  qword_1400C7620 = 0LL;
  qword_1400C7628 = 0LL;
  return result;
}
