/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18005D100
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005997C (-IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059AB4 (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CC974 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  char *v2; // rbx
  unsigned __int8 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  void **v8; // rdi
  bool v9; // bl
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 256;
  *a2 = 1;
  v4 = (unsigned __int8 *)std::wstring::wstring(v11, (char *)this + 256);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v5, v4)
    || (v6 = std::wstring::wstring(v11, v2),
        SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v7, v6))
    || (v8 = (void **)std::wstring::wstring(v11, v2),
        v9 = (unsigned int)std::wstring::compare(&word_1803684B8, v8) == 0,
        std::wstring::~wstring(v8),
        v9) )
  {
    *a2 = 0;
  }
  return 0LL;
}
