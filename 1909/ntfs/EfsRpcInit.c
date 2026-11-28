/*
 * XREFs of EfsRpcInit @ 0x1C0182DF0
 * Callers:
 *     EfsInitialization @ 0x1C01827C4 (EfsInitialization.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TlgRegisterAggregateProviderEx @ 0x1C018311C (TlgRegisterAggregateProviderEx.c)
 */

__int64 EfsRpcInit()
{
  unsigned int v0; // ebx
  unsigned __int32 v1; // eax
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-49h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+28h] [rbp-41h] BYREF
  _DWORD v5[4]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v6; // [rsp+60h] [rbp-9h]
  PSID SeLocalSystemSid; // [rsp+70h] [rbp+7h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+78h] [rbp+Fh] BYREF

  v0 = 0;
  Binding = 0LL;
  memset(&Security, 0, sizeof(Security));
  g_RpcBindingHandle = 0LL;
  memset(&Template, 0, sizeof(Template));
  SeLocalSystemSid = 0LL;
  Template.ProtocolSequence = 3;
  v5[0] = 3;
  v5[3] = 3;
  Template.Version = 1;
  v6 = 0LL;
  v5[1] = 1;
  v5[2] = 1;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v5;
  Security.ServerPrincName = 0LL;
  Security.AuthIdentity = 0LL;
  *(_QWORD *)&Security.Version = 1LL;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  v1 = RpcBindingCreateW(&Template, &Security, 0LL, &Binding);
  if ( v1 )
  {
    return v1;
  }
  else
  {
    g_RpcBindingHandle = Binding;
    KeInitializeEvent(&g_RpcBindingEvent, SynchronizationEvent, 1u);
    TlgRegisterAggregateProviderEx((TraceLoggingHProvider)&dword_1C008E1E8);
  }
  return v0;
}
