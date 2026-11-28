/*
 * XREFs of ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180031110
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetNotificationTimeoutSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180029A80 (-GetNotificationTimeoutSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$sh.c)
 *     ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002A040 (-SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAE.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::SetValue(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        HSTRING a2)
{
  char *StringRawBuffer; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  __int64 *NotificationTimeoutSettings; // rax
  unsigned int v6; // edi
  const char *v7; // r9
  volatile signed __int32 *v8; // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-40h]
  void *v12[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
  v13 = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  if ( *(_WORD *)StringRawBuffer )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)&StringRawBuffer[2 * v3] );
  }
  else
  {
    v3 = 0LL;
  }
  try
  {
    std::wstring::assign(v12, StringRawBuffer, v3);
    NotificationTimeoutSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetNotificationTimeoutSettings(
                                    v4,
                                    &v10);
    v6 = SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::SetNotificationTimeout(
           *NotificationTimeoutSettings,
           v12);
    v8 = v11;
    if ( v11 )
    {
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
    if ( v13 >= 8 )
      operator delete(v12[0]);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC66,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
