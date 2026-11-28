/*
 * XREFs of ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x18013223C
 * Callers:
 *     _lambda_9fe75015539786c3715223054b49a399_::operator() @ 0x180059248 (_lambda_9fe75015539786c3715223054b49a399_--operator().c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005A1E0 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005A5DC (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18012C254 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180131244 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

CbsLanguageFeature *__fastcall std::vector<CbsLanguageFeature>::push_back(
        __int64 *a1,
        const struct CbsLanguageFeature *a2)
{
  CbsLanguageFeature *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  const struct CbsLanguageFeature *v8; // rdx
  CbsLanguageFeature *result; // rax

  v4 = (CbsLanguageFeature *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 48;
    if ( v4 == (CbsLanguageFeature *)a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v6 = *a1;
      v4 = (CbsLanguageFeature *)a1[1];
    }
    v8 = (const struct CbsLanguageFeature *)(v6 + 48 * v7);
  }
  else
  {
    if ( v4 == (CbsLanguageFeature *)a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v4 = (CbsLanguageFeature *)a1[1];
    }
    v8 = a2;
  }
  result = CbsLanguageFeature::CbsLanguageFeature(v4, v8);
  a1[1] += 48LL;
  return result;
}
