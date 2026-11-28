/*
 * XREFs of ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x1803B2E7C
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(
        BackTelemetry::HandlingInvocation *this,
        SHELL_TARGET_IDENTIFIER targetId,
        OverrideAction action)
{
  void (__fastcall *v6)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v7; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v9; // rcx
  SHELL_TARGET_IDENTIFIER v10; // [rsp+30h] [rbp-68h] BYREF
  OverrideAction v11; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  v6 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(v7, v6)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v10;
      _TlgData[3].Ptr = (unsigned __int64)&v11;
      v10 = targetId;
      _TlgData[2].Size = 4;
      v11 = action;
      _TlgData[3].Size = 4;
      TlgWrite(v9, (char *)&TlgEvent_879._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 4u, _TlgData);
    }
  }
}
