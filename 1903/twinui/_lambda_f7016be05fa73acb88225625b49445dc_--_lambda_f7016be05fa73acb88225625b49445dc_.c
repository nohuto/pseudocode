/*
 * XREFs of _lambda_f7016be05fa73acb88225625b49445dc_::_lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800BE8CC
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z @ 0x180365A58 (--0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z.c)
 */

void __fastcall lambda_f7016be05fa73acb88225625b49445dc_::_lambda_f7016be05fa73acb88225625b49445dc_(
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<protocol>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<packageFamilyName>,
        const ClickNoteLogTelemetry::Screenshot *<activity>,
        const ClickNoteLogTelemetry::Screenshot *<isPackageFamilyNameOverridden>,
        bool *a5)
{
  wchar_t *pszStringData; // rax
  wchar_t *v7; // rax

  <protocol>->_cchStringData = <packageFamilyName>->_cchStringData;
  <protocol>->_cchStringDataCapacity = <packageFamilyName>->_cchStringDataCapacity;
  pszStringData = <packageFamilyName>->_pszStringData;
  <packageFamilyName>->_pszStringData = 0LL;
  <packageFamilyName>->_cchStringDataCapacity = 0LL;
  <packageFamilyName>->_cchStringData = 0LL;
  <protocol>->_fCopied = 0;
  <protocol>->_pszStringData = pszStringData;
  <packageFamilyName>->_fCopied = 1;
  <protocol>[1]._cchStringData = (unsigned __int64)<activity>->m_callbackHolder.m_ppThreadList;
  <protocol>[1]._cchStringDataCapacity = (unsigned __int64)<activity>->m_callbackHolder.m_pCallback;
  v7 = (wchar_t *)<activity>->__vftable;
  <activity>->__vftable = 0LL;
  <activity>->m_callbackHolder.m_pCallback = 0LL;
  <activity>->m_callbackHolder.m_ppThreadList = 0LL;
  <protocol>[1]._fCopied = 0;
  <protocol>[1]._pszStringData = v7;
  LOBYTE(<activity>->m_callbackHolder.m_pNext) = 1;
  ClickNoteLogTelemetry::Screenshot::Screenshot(
    (ClickNoteLogTelemetry::Screenshot *)&<protocol>[2],
    <isPackageFamilyNameOverridden>);
  <protocol>[11]._fCopied = *a5;
}
