/*
 * XREFs of ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x180025700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1803FDDE4 (-_Reserve@-$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QEBUIM.c)
 */

void __fastcall HotKeyRegistrationFilter::FilterBlockedHotKeys(
        HotKeyRegistrationFilter *this,
        unsigned int cHotkeys,
        const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const pHotkeyRegistration,
        std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *filteredHotkeyRegistrationList)
{
  unsigned int v8; // edi
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v9; // r14
  unsigned __int64 v10; // rdx
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **Mylast; // rcx
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **Myfirst; // rax
  signed __int64 v14; // rsi
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( cHotkeys )
  {
    v8 = 0;
    v9 = pHotkeyRegistration;
    do
    {
      if ( this->IsHotKeyAllowed(this, v9->blockFlags) )
      {
        Mylast = filteredHotkeyRegistrationList->_Mylast;
        v15[0] = &pHotkeyRegistration[v8];
        if ( v15 < Mylast && filteredHotkeyRegistrationList->_Myfirst <= v15 )
        {
          Myfirst = filteredHotkeyRegistrationList->_Myfirst;
          v14 = (const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **)v15
              - filteredHotkeyRegistrationList->_Myfirst;
          if ( Mylast == filteredHotkeyRegistrationList->_Myend )
          {
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(
              filteredHotkeyRegistrationList,
              v10);
            Myfirst = filteredHotkeyRegistrationList->_Myfirst;
            Mylast = filteredHotkeyRegistrationList->_Mylast;
          }
          *Mylast = Myfirst[v14];
        }
        else
        {
          if ( Mylast == filteredHotkeyRegistrationList->_Myend )
          {
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(
              filteredHotkeyRegistrationList,
              v10);
            Mylast = filteredHotkeyRegistrationList->_Mylast;
          }
          *Mylast = &pHotkeyRegistration[v8];
        }
        ++filteredHotkeyRegistrationList->_Mylast;
      }
      ++v8;
      ++v9;
    }
    while ( v8 < cHotkeys );
  }
}
