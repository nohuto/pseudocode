/*
 * XREFs of PfRpcSendCommand @ 0x1800433BC
 * Callers:
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x180042404 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     _lambda_c1b9cc026e5874d47423993b7599c1c9_::operator() @ 0x1800432D0 (_lambda_c1b9cc026e5874d47423993b7599c1c9_--operator().c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z @ 0x180329328 (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     PfRpcClientBind @ 0x1800434A0 (PfRpcClientBind.c)
 */

__int64 __fastcall PfRpcSendCommand(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int Pointer; // ebx
  void *v6; // rsi
  RPC_BINDING_HANDLE Binding; // [rsp+80h] [rbp+18h] BYREF
  void *v9; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    LODWORD(Binding) = v4;
    Pointer = PfRpcClientBind(v4, &v9);
    v6 = v9;
    if ( v9 )
    {
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180434A30, 0, 0LL, v9, a1, a2).Pointer;
      Binding = v6;
      RpcBindingFree(&Binding);
      v9 = 0LL;
    }
    if ( Pointer != 1753 || v4 )
      break;
    v4 = 1;
  }
  return Pointer;
}
