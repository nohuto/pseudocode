/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0230
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2DF8 (-IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?IsDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3048 (-IsDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$char.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D311C (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(void **this, unsigned __int8 *a2)
{
  void **v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v8[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]

  v2 = this + 32;
  *a2 = 1;
  v9 = 0LL;
  v10 = 7LL;
  LOWORD(v8[0]) = 0;
  std::wstring::assign(v8, this + 32, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v4, v8) )
    goto LABEL_4;
  v10 = 7LL;
  v9 = 0LL;
  LOWORD(v8[0]) = 0;
  std::wstring::assign(v8, v2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v5, (__int64)v8)
    || (v10 = 7LL,
        v9 = 0LL,
        LOWORD(v8[0]) = 0,
        std::wstring::assign(v8, v2, 0LL, 0xFFFFFFFFFFFFFFFFuLL),
        SystemSettings::Speech::AddVoicesSingleton::IsDefaultVoiceLanguage(v6, (__int64)v8)) )
  {
LABEL_4:
    *a2 = 0;
  }
  return 0LL;
}
