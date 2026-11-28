/*
 * XREFs of ?StopRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800E9260
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopRpcServer(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2)
{
  RPC_STATUS v3; // eax
  signed int v4; // ebx
  __int64 v5; // rdx
  RPC_STATUS v6; // eax
  RPC_STATUS v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+30h] [rbp+8h] BYREF
  RPC_BINDING_VECTOR *v11; // [rsp+40h] [rbp+18h] BYREF

  BindingVector = 0LL;
  v3 = RpcServerInqBindings(&BindingVector);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80010000;
  if ( v4 < 0 )
  {
    v5 = 104LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_15;
  }
  v6 = RpcEpUnregister(a2, BindingVector, 0LL);
  v4 = v6;
  if ( v6 > 0 )
    v4 = (unsigned __int16)v6 | 0x80010000;
  if ( v4 < 0 )
  {
    v5 = 105LL;
    goto LABEL_13;
  }
  v7 = RpcServerUnregisterIfEx(a2, 0LL, 1);
  v4 = v7;
  if ( v7 > 0 )
    v4 = (unsigned __int16)v7 | 0x80010000;
  if ( v4 < 0 )
  {
    v5 = 108LL;
    goto LABEL_13;
  }
  v4 = 0;
LABEL_15:
  if ( BindingVector )
  {
    v11 = BindingVector;
    RpcBindingVectorFree(&v11);
  }
  return (unsigned int)v4;
}
