/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x180056DA4
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke @ 0x180040470 (CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x1800576AC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x180057848 (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(
        BroadcastDVRComponent *this,
        bool includeSecondaryKeys,
        bool forceRegistrations)
{
  int v6; // edi
  HotkeyRegistrations eHotkeyRegistrations; // eax
  unsigned int v10; // ecx
  unsigned __int64 v11; // rax
  IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION v12; // xmm0
  HotkeyRegistrations v13; // r14d
  int v14; // r15d
  __int64 v15; // rcx
  unsigned int *v16; // rax
  IPrivilegedHotkeyOperations *ptr; // rcx
  HRESULT v18; // eax
  unsigned int v19; // ebx
  char v20; // cl
  __int64 v21; // rbx
  unsigned int v22; // eax
  const wchar_t **p_c_wzAlternateVirtualKeyModifiersRegistryValue; // r14
  unsigned int *p_fsModifiers; // rbx
  unsigned int v25; // edx
  char v26; // cl
  int v27; // eax
  unsigned int pdwData[4]; // [rsp+30h] [rbp-D0h] BYREF
  IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION registrations[17]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  memset_0((void *)registrations, 0, sizeof(registrations));
  v6 = 0;
  if ( !forceRegistrations )
  {
    eHotkeyRegistrations = this->_eHotkeyRegistrations;
    if ( includeSecondaryKeys
       ? eHotkeyRegistrations == (SecondaryAlternateHotkeysRegistered|GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered)
       : eHotkeyRegistrations == (GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered) )
    {
      return 0LL;
    }
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread(this);
  v10 = 0;
  v11 = 0LL;
  do
  {
    ++v6;
    v12 = c_BroadcastDVRHotKeys[v11 / 4];
    ++v10;
    v11 += 4LL;
    *(IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *)&pdwData[v11] = v12;
  }
  while ( v10 < 9 );
  v13 = DefaultHotkeysRegistered;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    pdwData[0] = 0;
    pdwData[1] = 0;
    v14 = v6;
    if ( SHRegGetDWORD(
           (HKEY__ *)0xFFFFFFFF80000001LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
           c_ToggleGameBarAlternateHotkeyInfo[0].c_wzAlternateVirtualKeyRegistryValue,
           pdwData) >= 0
      && SHRegGetDWORD(
           (HKEY__ *)0xFFFFFFFF80000001LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
           c_ToggleGameBarAlternateHotkeyInfo[0].c_wzAlternateVirtualKeyModifiersRegistryValue,
           &pdwData[1]) >= 0 )
    {
      if ( pdwData[0] )
      {
        v20 = pdwData[1];
        if ( pdwData[1] )
        {
          if ( (pdwData[1] & 8) == 0 && v6 < 17 )
          {
            v21 = v6;
            registrations[v21].vk = pdwData[0];
            v22 = registrations[v6].fsModifiers | 0x4000;
            registrations[v21].blockFlags = BHKRF_PpiEdition;
            registrations[v21].id = 60;
            registrations[v21].fsModifiers = v22;
            if ( (v20 & 1) != 0 )
            {
              v22 |= 2u;
              registrations[v6].fsModifiers = v22;
            }
            if ( (v20 & 2) != 0 )
            {
              v22 |= 1u;
              registrations[v6].fsModifiers = v22;
            }
            if ( (v20 & 4) != 0 )
              registrations[v6].fsModifiers = v22 | 4;
            v14 = v6 + 1;
          }
        }
      }
    }
    v6 = v14;
    v13 = GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered;
    if ( includeSecondaryKeys )
    {
      pdwData[1] = 0;
      pdwData[0] = 0;
      p_c_wzAlternateVirtualKeyModifiersRegistryValue = &c_SecondaryAlternateHotkeyInfo[0].c_wzAlternateVirtualKeyModifiersRegistryValue;
      p_fsModifiers = &registrations[v14].fsModifiers;
      do
      {
        if ( SHRegGetDWORD(
               (HKEY__ *)0xFFFFFFFF80000001LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
               *(p_c_wzAlternateVirtualKeyModifiersRegistryValue - 1),
               &pdwData[1]) >= 0
          && SHRegGetDWORD(
               (HKEY__ *)0xFFFFFFFF80000001LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
               *p_c_wzAlternateVirtualKeyModifiersRegistryValue,
               pdwData) >= 0 )
        {
          v25 = pdwData[1];
          if ( pdwData[1] )
          {
            v26 = pdwData[0];
            if ( pdwData[0] )
            {
              if ( (pdwData[0] & 8) == 0 && v6 < 17 )
              {
                *(p_fsModifiers - 1) = *((_DWORD *)p_c_wzAlternateVirtualKeyModifiersRegistryValue - 4);
                v27 = *p_fsModifiers | 0x4000;
                *(p_fsModifiers - 2) = 2;
                p_fsModifiers[1] = v25;
                *p_fsModifiers = v27;
                if ( (v26 & 1) != 0 )
                {
                  v27 |= 2u;
                  *p_fsModifiers = v27;
                }
                if ( (v26 & 2) != 0 )
                {
                  v27 |= 1u;
                  *p_fsModifiers = v27;
                }
                if ( (v26 & 4) != 0 )
                  *p_fsModifiers = v27 | 4;
                ++v6;
                p_fsModifiers += 4;
              }
            }
          }
        }
        p_c_wzAlternateVirtualKeyModifiersRegistryValue += 3;
      }
      while ( (__int64)p_c_wzAlternateVirtualKeyModifiersRegistryValue < (__int64)&c_NotificationTypeStrings[1] );
      v13 = SecondaryAlternateHotkeysRegistered|GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered;
    }
  }
  v15 = v6;
  if ( v6 > 0 )
  {
    v16 = &registrations[0].fsModifiers;
    do
    {
      *v16 |= 0x800u;
      v16 += 4;
      --v15;
    }
    while ( v15 );
  }
  ptr = this->_spHotkeyService.ptr_;
  if ( !ptr
    || (v18 = ptr->RequestPrivilegedHotkeys(
                ptr,
                v6,
                registrations,
                (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification> & -(__int64)(this != 0LL)),
                &this->_dwHotKeyNotificationCookie),
        v19 = v18,
        v18 >= 0) )
  {
    this->_eHotkeyRegistrations = v13;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x41Eu,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v18);
  return v19;
}
