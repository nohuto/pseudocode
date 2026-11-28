/*
 * XREFs of _lambda_63030fa907f968c45a3b9e72269f6326_::_lambda_63030fa907f968c45a3b9e72269f6326__0 @ 0x1800BE688
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036D680 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803658D4 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_1803658D4.c)
 */

void __fastcall lambda_63030fa907f968c45a3b9e72269f6326_::_lambda_63030fa907f968c45a3b9e72269f6326__0(
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<packageFamilyName>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<protocol>,
        const ClickNoteLogTelemetry::Launched *<activity>,
        const wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *<isLockScreenActive>,
        bool *a5)
{
  wchar_t *pszStringData; // rax
  wchar_t *v7; // rax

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
  v7 = (wchar_t *)<activity>->__vftable;
  <activity>->__vftable = 0LL;
  <activity>->m_callbackHolder.m_pCallback = 0LL;
  <activity>->m_callbackHolder.m_ppThreadList = 0LL;
  <packageFamilyName>[1]._fCopied = 0;
  <packageFamilyName>[1]._pszStringData = v7;
  LOBYTE(<activity>->m_callbackHolder.m_pNext) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&<packageFamilyName>[2],
    <isLockScreenActive>);
  <packageFamilyName>[2]._pszStringData = (wchar_t *)ClickNoteLogTelemetry::Launched::`vftable';
  <packageFamilyName>[11]._fCopied = *a5;
}
