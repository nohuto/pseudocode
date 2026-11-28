/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005997C
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18005D100 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  char v5; // si
  size_t v6; // r8
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  wchar_t *String2[2]; // [rsp+30h] [rbp-38h] BYREF
  size_t v11; // [rsp+40h] [rbp-28h]
  unsigned __int64 v12; // [rsp+48h] [rbp-20h]

  v4 = *((_QWORD *)&xmmword_180368460 + 1);
  v3 = xmmword_180368460;
  v5 = 0;
  while ( v3 != v4 )
  {
    std::wstring::wstring(String2, v3);
    v6 = v11;
    if ( *(_QWORD *)(a2 + 16) < v11 )
      v6 = *(_QWORD *)(a2 + 16);
    v7 = (const wchar_t *)String2;
    if ( v12 >= 8 )
      v7 = String2[0];
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v8 = (const wchar_t *)a2;
    else
      v8 = *(const wchar_t **)a2;
    if ( !_wcsnicmp(v8, v7, v6) )
    {
      std::wstring::~wstring((void **)String2);
      v5 = 1;
      break;
    }
    std::wstring::~wstring((void **)String2);
    v3 += 32LL;
  }
  std::wstring::~wstring((void **)a2);
  return v5;
}
