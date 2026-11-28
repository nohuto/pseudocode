/*
 * XREFs of PfRpcSendCommand @ 0x1800520FC
 * Callers:
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x180051C10 (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18005B924 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 *     _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x18005EB8C (_lambda_23c6196271d56b2953730e6578deb4e6_--operator().c)
 * Callees:
 *     PfRpcClientBind @ 0x1800521D0 (PfRpcClientBind.c)
 */

__int64 __fastcall PfRpcSendCommand(void *Buffer, unsigned int *BufferSize)
{
  unsigned int v4; // edi
  unsigned int Pointer; // ebx
  void *v6; // rsi
  RPC_BINDING_HANDLE UseDefaultPrincipal; // [rsp+80h] [rbp+18h] BYREF
  void *BindingHandle; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  BindingHandle = 0LL;
  while ( 1 )
  {
    LODWORD(UseDefaultPrincipal) = v4;
    Pointer = PfRpcClientBind(v4, &BindingHandle);
    v6 = BindingHandle;
    if ( BindingHandle )
    {
      Pointer = (unsigned int)NdrClientCall3(&Superfetch_ProxyInfo, 0, 0LL, BindingHandle, Buffer, BufferSize).Pointer;
      UseDefaultPrincipal = v6;
      RpcBindingFree(&UseDefaultPrincipal);
      BindingHandle = 0LL;
    }
    if ( Pointer != 1753 || v4 )
      break;
    v4 = 1;
  }
  return Pointer;
}
