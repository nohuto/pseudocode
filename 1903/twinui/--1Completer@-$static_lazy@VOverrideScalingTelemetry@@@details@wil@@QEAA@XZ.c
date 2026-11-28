/*
 * XREFs of ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000ADD4
 * Callers:
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x18000AD40 (-get@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6.c)
 * Callees:
 *     ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ@Z @ 0x18000AE44 (-get@-$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(
        wil::details::static_lazy<OverrideScalingTelemetry>::Completer *this)
{
  DWORD m_flags; // edx
  wil::details::static_lazy<OverrideScalingTelemetry> *m_pSelf; // rbx
  const _TlgProvider_t *m_providerHandle; // rdx
  __int64 v5; // rax

  m_flags = this->m_flags;
  if ( !m_flags )
  {
    m_pSelf = this->m_pSelf;
    m_providerHandle = wil::details::static_lazy<OverrideScalingLogging>::get(
                         (wil::details::static_lazy<OverrideScalingLogging> *)this,
                         lambda_9bfd2660e85279f4ad4f192c6a195cd6_::_lambda_invoker_cdecl_)->m_providerHandle;
    v5 = *(_QWORD *)m_pSelf->m_storage;
    *(_QWORD *)&m_pSelf->m_storage[8] = m_providerHandle;
    m_pSelf->m_storage[16] = 0;
    *(_DWORD *)&m_pSelf->m_storage[20] = 1;
    (*(void (__fastcall **)(unsigned __int8 *))(v5 + 8))(m_pSelf->m_storage);
    m_flags = this->m_flags;
  }
  InitOnceComplete(&this->m_pSelf->m_initOnce, m_flags, this->m_pSelf->m_storage);
}
