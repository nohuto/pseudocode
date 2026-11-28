/*
 * XREFs of ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F5DB0
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F58EC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802271A0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$11 @ 0x1802C3844 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$11.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rdi
  std::_Mutex_base *v2; // rbx

  v1 = this;
  v2 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 736);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 736));
  LOBYTE(v1) = *((_BYTE *)v1 + 824);
  std::_Mutex_base::unlock(v2);
  return (char)v1;
}
