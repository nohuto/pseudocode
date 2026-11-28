/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x18003BC90
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___::Invoke @ 0x180055F90 (CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___--Invoke.c)
 * Callees:
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x18003997C (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A0FC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(
        BroadcastDVRComponent *this,
        bool includeSecondaryKeys,
        bool forceRegistrations)
{
  int v6; // ebp
  unsigned int v8; // ecx
  unsigned __int64 v9; // rax
  IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION v10; // xmm0
  HotkeyRegistrations v11; // edi
  int v12; // r14d
  __int64 v13; // rcx
  unsigned int *v14; // rax
  IPrivilegedHotkeyOperations *ptr; // rcx
  HRESULT v16; // eax
  unsigned int v17; // esi
  char v18; // cl
  __int64 v19; // rdi
  unsigned int v20; // eax
  const wchar_t **p_c_wzAlternateVirtualKeyModifiersRegistryValue; // rsi
  unsigned int *p_fsModifiers; // rdi
  unsigned int v23; // edx
  char v24; // cl
  int v25; // eax
  unsigned int pdwData[4]; // [rsp+30h] [rbp-148h] BYREF
  IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION registrations[17]; // [rsp+40h] [rbp-138h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  memset_0((void *)registrations, 0, sizeof(registrations));
  v6 = 0;
  if ( !forceRegistrations )
  {
    if ( includeSecondaryKeys )
    {
      if ( this->_eHotkeyRegistrations == (SecondaryAlternateHotkeysRegistered|GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered) )
        return 0LL;
    }
    else if ( this->_eHotkeyRegistrations == (GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered) )
    {
      return 0LL;
    }
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread(this);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v10 = c_BroadcastDVRHotKeys[v9 / 4];
    ++v6;
    v9 += 4LL;
    ++v8;
    *(IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *)&pdwData[v9] = v10;
  }
  while ( v8 < 9 );
  v11 = DefaultHotkeysRegistered;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    pdwData[0] = 0;
    v12 = v6;
    pdwData[1] = 0;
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
        v18 = pdwData[1];
        if ( pdwData[1] )
        {
          if ( (pdwData[1] & 8) == 0 && v6 < 17 )
          {
            v19 = v6;
            registrations[v19].vk = pdwData[0];
            v20 = registrations[v6].fsModifiers | 0x4000;
            registrations[v19].blockFlags = BHKRF_PpiEdition;
            registrations[v19].id = 60;
            registrations[v19].fsModifiers = v20;
            if ( (v18 & 1) != 0 )
            {
              v20 |= 2u;
              registrations[v6].fsModifiers = v20;
            }
            if ( (v18 & 2) != 0 )
            {
              v20 |= 1u;
              registrations[v6].fsModifiers = v20;
            }
            if ( (v18 & 4) != 0 )
              registrations[v6].fsModifiers = v20 | 4;
            v12 = v6 + 1;
          }
        }
      }
    }
    v6 = v12;
    v11 = GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered;
    if ( includeSecondaryKeys )
    {
      p_c_wzAlternateVirtualKeyModifiersRegistryValue = &c_SecondaryAlternateHotkeyInfo[0].c_wzAlternateVirtualKeyModifiersRegistryValue;
      p_fsModifiers = &registrations[v12].fsModifiers;
      pdwData[1] = 0;
      pdwData[0] = 0;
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
          v23 = pdwData[1];
          if ( pdwData[1] )
          {
            v24 = pdwData[0];
            if ( pdwData[0] )
            {
              if ( (pdwData[0] & 8) == 0 && v6 < 17 )
              {
                *(p_fsModifiers - 1) = *((_DWORD *)p_c_wzAlternateVirtualKeyModifiersRegistryValue - 4);
                v25 = *p_fsModifiers | 0x4000;
                *(p_fsModifiers - 2) = 2;
                p_fsModifiers[1] = v23;
                *p_fsModifiers = v25;
                if ( (v24 & 1) != 0 )
                {
                  v25 |= 2u;
                  *p_fsModifiers = v25;
                }
                if ( (v24 & 2) != 0 )
                {
                  v25 |= 1u;
                  *p_fsModifiers = v25;
                }
                if ( (v24 & 4) != 0 )
                  *p_fsModifiers = v25 | 4;
                ++v6;
                p_fsModifiers += 4;
              }
            }
          }
        }
        p_c_wzAlternateVirtualKeyModifiersRegistryValue += 3;
      }
      while ( (__int64)p_c_wzAlternateVirtualKeyModifiersRegistryValue < (__int64)&c_NotificationTypeStrings[1] );
      v11 = SecondaryAlternateHotkeysRegistered|GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered;
    }
  }
  v13 = v6;
  if ( v6 > 0 )
  {
    v14 = &registrations[0].fsModifiers;
    do
    {
      *v14 |= 0x800u;
      v14 += 4;
      --v13;
    }
    while ( v13 );
  }
  ptr = this->_spHotkeyService.ptr_;
  if ( !ptr
    || (v16 = ptr->RequestPrivilegedHotkeys(
                ptr,
                v6,
                registrations,
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,
                &this->_dwHotKeyNotificationCookie),
        v17 = v16,
        v16 >= 0) )
  {
    this->_eHotkeyRegistrations = v11;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3B0u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v16);
  return v17;
}
