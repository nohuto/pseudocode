/*
 * XREFs of _lambda_47c4447322232fac53f1c0936b05133b_::_lambda_47c4447322232fac53f1c0936b05133b_ @ 0x180396EC8
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803972B0 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1803972B0.c)
 */

void __fastcall lambda_47c4447322232fac53f1c0936b05133b_::_lambda_47c4447322232fac53f1c0936b05133b_(
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<packageFamilyName>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<protocol>,
        const ClickNoteLogTelemetry::Screenshot *<activity>,
        const wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *a4)
{
  wchar_t *pszStringData; // rax
  wchar_t *v6; // rax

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
  v6 = (wchar_t *)<activity>->__vftable;
  <activity>->__vftable = 0LL;
  <activity>->m_callbackHolder.m_pCallback = 0LL;
  <activity>->m_callbackHolder.m_ppThreadList = 0LL;
  <packageFamilyName>[1]._fCopied = 0;
  <packageFamilyName>[1]._pszStringData = v6;
  LOBYTE(<activity>->m_callbackHolder.m_pNext) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&<packageFamilyName>[2],
    a4);
  <packageFamilyName>[2]._pszStringData = (wchar_t *)ClickNoteLogTelemetry::Screenshot::`vftable';
}
