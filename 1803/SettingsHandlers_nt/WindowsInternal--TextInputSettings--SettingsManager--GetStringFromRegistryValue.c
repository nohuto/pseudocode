/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x18007A214
 * Callers:
 *     _lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator() @ 0x180078F60 (_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_--operator().c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18008A0D0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4)
{
  void **v8; // rdx
  bool v9; // bl
  void *Src[4]; // [rsp+38h] [rbp-50h] BYREF

  std::wstring::wstring(Src, L"Software\\Microsoft\\");
  std::wstring::append(Src, a2);
  v8 = Src;
  if ( Src[3] >= (void *)8 )
    v8 = (void **)Src[0];
  v9 = (*(int (__fastcall **)(__int64, void **, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v8, a3, a4) >= 0;
  std::wstring::~wstring(Src);
  return v9;
}
