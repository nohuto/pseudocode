/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2DF8
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0230 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, __int64 a2)
{
  void **i; // rbx
  void **v4; // rdi
  size_t v5; // r8
  const wchar_t *v6; // rdx
  const wchar_t *v7; // rcx
  char result; // al
  wchar_t *String2[2]; // [rsp+30h] [rbp-30h] BYREF
  size_t v10; // [rsp+40h] [rbp-20h]
  unsigned __int64 v11; // [rsp+48h] [rbp-18h]

  v4 = (void **)*((_QWORD *)&xmmword_1803A08B0 + 1);
  for ( i = (void **)xmmword_1803A08B0; ; i += 4 )
  {
    if ( i == v4 )
    {
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        operator delete(*(void **)a2);
      result = 0;
      goto LABEL_17;
    }
    v11 = 7LL;
    v10 = 0LL;
    LOWORD(String2[0]) = 0;
    std::wstring::assign((void **)String2, i, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v10;
    if ( *(_QWORD *)(a2 + 16) < v10 )
      v5 = *(_QWORD *)(a2 + 16);
    v6 = (const wchar_t *)String2;
    if ( v11 >= 8 )
      v6 = String2[0];
    v7 = *(_QWORD *)(a2 + 24) < 8uLL ? (const wchar_t *)a2 : *(const wchar_t **)a2;
    if ( !_wcsnicmp(v7, v6, v5) )
      break;
    if ( v11 >= 8 )
      operator delete(String2[0]);
  }
  if ( v11 >= 8 )
    operator delete(String2[0]);
  v11 = 7LL;
  v10 = 0LL;
  LOWORD(String2[0]) = 0;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    operator delete(*(void **)a2);
  result = 1;
LABEL_17:
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  return result;
}
