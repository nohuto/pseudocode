/*
 * XREFs of PfRpcSendCommand @ 0x1800455F0
 * Callers:
 *     _lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator() @ 0x1800445F0 (_lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_--operator().c)
 *     _lambda_ec0294fe79849c223741c0bd996ae77b_::operator() @ 0x180044E10 (_lambda_ec0294fe79849c223741c0bd996ae77b_--operator().c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x180057D2C (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 * Callees:
 *     PfRpcClientBind @ 0x1800456D4 (PfRpcClientBind.c)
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
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_18044C280, 0, 0LL, v9, a1, a2).Pointer;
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
