/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800C99A4
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800C988C (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C9A3C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800C8450 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4_enumerated@IoRequestType@23@_KAEAK@std@@YA-A.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800C9658 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(
        Microsoft::Diagnostics::AgentTransport *this,
        unsigned int a2)
{
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 v6; // [rsp+28h] [rbp-58h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-50h]
  _QWORD v8[9]; // [rsp+38h] [rbp-48h] BYREF
  char v9; // [rsp+90h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+98h] [rbp+18h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+20h] BYREF

  v10 = a2;
  v11 = *(_QWORD *)this;
  v9 = 1;
  std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType::_enumerated,unsigned __int64,unsigned long &>(
    &v6,
    &v9,
    &v11,
    &v10);
  v8[0] = off_1801FC180;
  v8[1] = this;
  v8[7] = v8;
  v4 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64)this, &v6, (__int64)v8, v3);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return v4;
}
