/*
 * XREFs of PfRpcSendCommand @ 0x1800339A8
 * Callers:
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800334EC (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x18003EC7C (_lambda_23c6196271d56b2953730e6578deb4e6_--operator().c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x1802D1538 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 * Callees:
 *     PfRpcClientBind @ 0x180033A7C (PfRpcClientBind.c)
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
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1803FA690, 0, 0LL, v9, a1, a2).Pointer;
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
