/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x18001DEE4
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18001DC80 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 */

std::unique_ptr<IHotKeyRegistrationFilter> *__fastcall HotKeyRegistrationFilterFactory::CreateInstance(
        HotKeyRegistrationFilterFactory *this,
        std::unique_ptr<IHotKeyRegistrationFilter> *result)
{
  IHotKeyRegistrationFilter *v4; // rax
  bool m_isPpiEdition; // cl
  bool m_isShellLauncher; // r9
  bool m_isMultiAppAssignedAccess; // r8
  int v8; // edx

  v4 = (IHotKeyRegistrationFilter *)operator new(0x10uLL);
  if ( v4 )
  {
    m_isPpiEdition = this->m_isPpiEdition;
    m_isShellLauncher = this->m_isShellLauncher;
    m_isMultiAppAssignedAccess = this->m_isMultiAppAssignedAccess;
    LODWORD(v4[1].__vftable) = 0;
    v4->__vftable = (IHotKeyRegistrationFilter_vtbl *)HotKeyRegistrationFilter::`vftable';
    v8 = 0;
    if ( m_isPpiEdition )
    {
      v8 = 2;
      LODWORD(v4[1].__vftable) = 2;
    }
    if ( m_isMultiAppAssignedAccess )
    {
      v8 |= 4u;
      LODWORD(v4[1].__vftable) = v8;
    }
    if ( m_isShellLauncher )
      LODWORD(v4[1].__vftable) = v8 | 8;
  }
  result->_Myptr = v4;
  return result;
}
