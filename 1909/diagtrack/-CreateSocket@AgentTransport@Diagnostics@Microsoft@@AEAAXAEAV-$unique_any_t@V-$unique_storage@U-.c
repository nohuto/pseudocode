/*
 * XREFs of ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EC540
 * Callers:
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x1800EBC38 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EC238 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::CreateSocket(__int64 a1, SOCKET *a2)
{
  SOCKET v3; // rax
  SOCKET v4; // rbp
  SOCKET v5; // rsi
  DWORD LastError; // ebx

  v3 = WSASocketW(*(_BYTE *)(a1 + 328) != 0 ? 2 : 34, 1, *(_BYTE *)(a1 + 328) != 0 ? 6 : 1, 0LL, 0, 1u);
  v4 = *a2;
  v5 = v3;
  if ( *a2 != -1LL )
  {
    LastError = GetLastError();
    closesocket(v4);
    SetLastError(LastError);
  }
  *a2 = v5;
}
