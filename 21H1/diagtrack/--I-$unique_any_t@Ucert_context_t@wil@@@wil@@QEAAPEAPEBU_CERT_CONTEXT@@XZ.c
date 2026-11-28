/*
 * XREFs of ??I?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAAPEAPEBU_CERT_CONTEXT@@XZ @ 0x1800E7A14
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E762C (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180151758 (--1last_error_context@wil@@QEAA@XZ.c)
 */

const CERT_CONTEXT **__fastcall wil::unique_any_t<wil::cert_context_t>::operator&(const CERT_CONTEXT **a1)
{
  const CERT_CONTEXT *v1; // rdi
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v1 = *a1;
  if ( *a1 )
  {
    v4 = 0;
    LastError = GetLastError();
    CertFreeCertificateContext(v1);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = 0LL;
  return a1;
}
