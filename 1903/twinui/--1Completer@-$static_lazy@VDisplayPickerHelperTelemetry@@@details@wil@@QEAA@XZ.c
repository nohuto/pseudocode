/*
 * XREFs of ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x18043EBD0
 * Callers:
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x18043EF8C (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x18043EED0 (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging.c)
 */

void __fastcall wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer(
        wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer *this)
{
  DWORD m_flags; // edx
  wil::details::static_lazy<DisplayPickerHelperTelemetry> *m_pSelf; // rbx
  const _TlgProvider_t *m_providerHandle; // rdx
  __int64 v5; // rax

  m_flags = this->m_flags;
  if ( !m_flags )
  {
    m_pSelf = this->m_pSelf;
    m_providerHandle = wil::details::static_lazy<DisplayPickerHelperLogging>::get(
                         (wil::details::static_lazy<DisplayPickerHelperLogging> *)this,
                         lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_)->m_providerHandle;
    v5 = *(_QWORD *)m_pSelf->m_storage;
    *(_QWORD *)&m_pSelf->m_storage[8] = m_providerHandle;
    m_pSelf->m_storage[16] = 0;
    *(_DWORD *)&m_pSelf->m_storage[20] = 1;
    (*(void (__fastcall **)(unsigned __int8 *))(v5 + 8))(m_pSelf->m_storage);
    m_flags = this->m_flags;
  }
  InitOnceComplete(&this->m_pSelf->m_initOnce, m_flags, this->m_pSelf->m_storage);
}
