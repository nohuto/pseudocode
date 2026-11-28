/*
 * XREFs of ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18012E430
 * Callers:
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z @ 0x18005996C (-GetActualPayloadStatus@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdSto.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AF110 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1800B621C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18012E100 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?ReadHKCUStringValue@SessionIdStore@@CA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_KPEAG@Z @ 0x18012E398 (-ReadHKCUStringValue@SessionIdStore@@CA_KAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180132468 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SessionIdStore::RetrieveSessionId(__int64 a1, _QWORD *a2, __int64 a3, const WCHAR *a4)
{
  int HKCUStringValue; // ebx
  void **v7; // r9
  void **v8; // rax
  unsigned __int64 v9; // rdx
  void **v10; // rax
  void *v12[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-40h]
  unsigned __int64 v14; // [rsp+48h] [rbp-38h]
  WCHAR SubKey[16]; // [rsp+50h] [rbp-30h] BYREF

  SessionIdStore::GetSubkeyForPayloadType(SubKey);
  HKCUStringValue = SessionIdStore::ReadHKCUStringValue(SubKey, a4, 0, 0LL);
  std::wstring::wstring((__int64)v12);
  v7 = v12;
  if ( v14 >= 8 )
    v7 = (void **)v12[0];
  if ( SessionIdStore::ReadHKCUStringValue(SubKey, a4, HKCUStringValue, (__int64)v7) )
  {
    v8 = v12;
    if ( v14 >= 8 )
      v8 = (void **)v12[0];
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v8 + v9) );
    if ( v9 > v13 )
    {
      std::wstring::append(v12, v9 - v13, 0LL);
    }
    else
    {
      v13 = v9;
      v10 = v12;
      if ( v14 >= 8 )
        v10 = (void **)v12[0];
      *((_WORD *)v10 + v9) = 0;
    }
    std::wstring::wstring(a2, v12);
  }
  else
  {
    std::wstring::wstring(a2, &pszDefault);
  }
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy((void **)SubKey, 1, 0LL);
  return a2;
}
