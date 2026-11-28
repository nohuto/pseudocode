/*
 * XREFs of _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_ @ 0x1800BE854
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z @ 0x180365A58 (--0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z.c)
 */

void __fastcall lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_(
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<packageFamilyName>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<protocol>,
        const ClickNoteLogTelemetry::Screenshot *<activity>,
        const ClickNoteLogTelemetry::Screenshot *a4)
{
  wchar_t *pszStringData; // rax
  wchar_t *v5; // rax

  <packageFamilyName>->_cchStringData = <protocol>->_cchStringData;
  <packageFamilyName>->_cchStringDataCapacity = <protocol>->_cchStringDataCapacity;
  pszStringData = <protocol>->_pszStringData;
  <protocol>->_pszStringData = 0LL;
  <protocol>->_cchStringDataCapacity = 0LL;
  <protocol>->_cchStringData = 0LL;
  <packageFamilyName>->_fCopied = 0;
  <packageFamilyName>->_pszStringData = pszStringData;
  <protocol>->_fCopied = 1;
  <packageFamilyName>[1]._cchStringData = (unsigned __int64)<activity>->m_callbackHolder.m_ppThreadList;
  <packageFamilyName>[1]._cchStringDataCapacity = (unsigned __int64)<activity>->m_callbackHolder.m_pCallback;
  v5 = (wchar_t *)<activity>->__vftable;
  <activity>->__vftable = 0LL;
  <activity>->m_callbackHolder.m_pCallback = 0LL;
  <activity>->m_callbackHolder.m_ppThreadList = 0LL;
  <packageFamilyName>[1]._fCopied = 0;
  <packageFamilyName>[1]._pszStringData = v5;
  LOBYTE(<activity>->m_callbackHolder.m_pNext) = 1;
  ClickNoteLogTelemetry::Screenshot::Screenshot((ClickNoteLogTelemetry::Screenshot *)&<packageFamilyName>[2], a4);
}
