/*
 * XREFs of ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1801D942C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(
        Microsoft::Diagnostics::ApiServer *this,
        void *a2)
{
  RPC_STATUS v3; // eax
  signed int v4; // ebx
  __int64 v5; // rdx
  RPC_STATUS v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF
  RPC_BINDING_VECTOR *v10; // [rsp+40h] [rbp+18h] BYREF

  BindingVector = 0LL;
  v3 = RpcServerInqBindings(&BindingVector);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80010000;
  if ( v4 < 0 )
  {
    v5 = 98LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
  v6 = RpcEpUnregister(a2, BindingVector, 0LL);
  v4 = v6;
  if ( v6 > 0 )
    v4 = (unsigned __int16)v6 | 0x80010000;
  if ( v4 < 0 )
  {
    v5 = 99LL;
    goto LABEL_9;
  }
  v4 = 0;
LABEL_11:
  if ( BindingVector )
  {
    v10 = BindingVector;
    RpcBindingVectorFree(&v10);
  }
  return (unsigned int)v4;
}
