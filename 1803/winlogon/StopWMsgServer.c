/*
 * XREFs of StopWMsgServer @ 0x1400634E4
 * Callers:
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140052A60 (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgKServer @ 0x14006301C (StartWMsgKServer.c)
 *     StartWMsgServer @ 0x140063210 (StartWMsgServer.c)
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
  if ( dword_140091EF8 )
  {
    v1 = RpcEpUnregister(&unk_1400702B0, qword_140091F10, &stru_140091EB0);
    if ( v1 )
      v0 = v1;
    else
      dword_140091EF8 = 0;
  }
  if ( qword_140091F10 )
  {
    v2 = RpcBindingVectorFree(&qword_140091F10);
    if ( v2 )
      v0 = v2;
    else
      qword_140091F10 = 0LL;
  }
  if ( dword_140091EAC )
  {
    v3 = RpcServerUnregisterIf(&unk_1400702B0, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_140091EAC = 0;
  }
  if ( dword_140091F18 )
  {
    v4 = RpcServerUnregisterIf(&unk_140070250, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_140091F18 = 0;
  }
  result = v0;
  qword_140091EC0 = 0LL;
  qword_140091EC8 = 0LL;
  qword_140091ED0 = 0LL;
  qword_140091ED8 = 0LL;
  qword_140091EE0 = 0LL;
  qword_140091EE8 = 0LL;
  qword_140091EF0 = 0LL;
  return result;
}
