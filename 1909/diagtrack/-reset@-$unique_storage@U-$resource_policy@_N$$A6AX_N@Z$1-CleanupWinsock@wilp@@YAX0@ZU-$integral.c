/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1800C54B0
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C4814 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF684 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::reset(
        _BYTE *a1)
{
  DWORD LastError; // ebx

  if ( *a1 )
  {
    LastError = GetLastError();
    WSACleanup();
    SetLastError(LastError);
  }
  *a1 = 1;
}
