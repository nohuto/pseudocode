/*
 * XREFs of ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x1804027F0
 * Callers:
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x180406378 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x1804062BC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __fastcall wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer(
        wil::details::static_lazy<MTCUITelemetry>::Completer *this)
{
  DWORD m_flags; // edx
  wil::details::static_lazy<MTCUITelemetry> *m_pSelf; // rbx
  const _TlgProvider_t *m_providerHandle; // rdx
  __int64 v5; // rax

  m_flags = this->m_flags;
  if ( !m_flags )
  {
    m_pSelf = this->m_pSelf;
    m_providerHandle = wil::details::static_lazy<MTCUILogging>::get(
                         (wil::details::static_lazy<MTCUILogging> *)this,
                         (void (__fastcall *)())lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_)->m_providerHandle;
    v5 = *(_QWORD *)m_pSelf->m_storage;
    *(_QWORD *)&m_pSelf->m_storage[8] = m_providerHandle;
    m_pSelf->m_storage[16] = 0;
    *(_DWORD *)&m_pSelf->m_storage[20] = 1;
    (*(void (__fastcall **)(unsigned __int8 *))(v5 + 8))(m_pSelf->m_storage);
    m_flags = this->m_flags;
  }
  InitOnceComplete(&this->m_pSelf->m_initOnce, m_flags, this->m_pSelf->m_storage);
}
