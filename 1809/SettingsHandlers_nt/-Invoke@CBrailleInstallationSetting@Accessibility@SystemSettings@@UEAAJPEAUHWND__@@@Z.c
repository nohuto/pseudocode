/*
 * XREFs of ?Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800AC6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18009B2D4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::Invoke(unsigned __int64 this, HWND a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-58h] BYREF
  int v5; // [rsp+30h] [rbp-48h] BYREF
  void *v6[5]; // [rsp+38h] [rbp-40h] BYREF

  v4[1] = -2LL;
  v5 = 3;
  std::wstring::wstring(v6, &Environment);
  v6[4] = 0LL;
  v4[0] = &v5;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    v4);
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  std::wstring::_Tidy(v6, 1, 0LL);
  return 0LL;
}
