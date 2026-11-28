/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__ @ 0x1800039E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003DED8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     atexit @ 0x180239798 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Accessibility::_dynamic_initializer_for__c_brailleDeviceRegKeyPath__()
{
  __int64 v0; // rax
  void *v2[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v3; // [rsp+40h] [rbp-18h]

  v3 = 7LL;
  v2[2] = 0LL;
  LOWORD(v2[0]) = 0;
  std::wstring::assign(v2, (void *)L"Software\\Microsoft\\Narrator\\NoRoam");
  v0 = std::wstring::append(v2, L"\\Devices");
  qword_18039F338 = 7LL;
  qword_18039F330 = 0LL;
  LOWORD(pwzPath) = 0;
  std::wstring::_Assign_rv(&pwzPath, v0);
  if ( v3 >= 8 )
    operator delete(v2[0]);
  return atexit(SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_brailleDeviceRegKeyPath__);
}
