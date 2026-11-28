/*
 * XREFs of ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x180412160
 * Callers:
 *     ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@P6AXXZ@Z @ 0x1804128EC (-get@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AXXZ@Z @ 0x180412830 (-get@-$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AX.c)
 */

void __fastcall wil::details::static_lazy<CCriticalFailureTelemetry>::Completer::~Completer(
        wil::details::static_lazy<CCriticalFailureTelemetry>::Completer *this)
{
  DWORD m_flags; // edx
  wil::details::static_lazy<CCriticalFailureTelemetry> *m_pSelf; // rbx
  const _TlgProvider_t *m_providerHandle; // rdx
  __int64 v5; // rax

  m_flags = this->m_flags;
  if ( !m_flags )
  {
    m_pSelf = this->m_pSelf;
    m_providerHandle = wil::details::static_lazy<CCriticalFailureLogging>::get(
                         (wil::details::static_lazy<CCriticalFailureLogging> *)this,
                         lambda_67a4077a10b7c017ab26ed22531248f2_::_lambda_invoker_cdecl_)->m_providerHandle;
    v5 = *(_QWORD *)m_pSelf->m_storage;
    *(_QWORD *)&m_pSelf->m_storage[8] = m_providerHandle;
    m_pSelf->m_storage[16] = 0;
    *(_DWORD *)&m_pSelf->m_storage[20] = 1;
    (*(void (__fastcall **)(unsigned __int8 *))(v5 + 8))(m_pSelf->m_storage);
    m_flags = this->m_flags;
  }
  InitOnceComplete(&this->m_pSelf->m_initOnce, m_flags, this->m_pSelf->m_storage);
}
