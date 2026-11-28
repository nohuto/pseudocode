/*
 * XREFs of PfRpcSendCommand @ 0x180083EC0
 * Callers:
 *     _lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator() @ 0x180082F70 (_lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_--operator().c)
 *     _lambda_ec0294fe79849c223741c0bd996ae77b_::operator() @ 0x1800836F0 (_lambda_ec0294fe79849c223741c0bd996ae77b_--operator().c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800BDB74 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 * Callees:
 *     PfRpcClientBind @ 0x180083FA4 (PfRpcClientBind.c)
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
