/*
 * XREFs of ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x1800D36A4
 * Callers:
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D23E0 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D2898 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800DA240 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x1800D3C14 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<CbsLanguageFeature>::push_back(__int64 *a1, void **a2)
{
  void **v2; // rsi
  unsigned __int64 v4; // rdi
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // rsi
  void *v8; // rcx
  void *v9; // rcx
  __int64 result; // rax

  v2 = a2;
  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || (v5 = 1, *a1 > (unsigned __int64)a2) )
    v5 = 0;
  if ( v5 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - v6) / 48;
    if ( v4 == a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v2 = (void **)(v6 + 48 * v7);
    v8 = *v2;
    *(_QWORD *)v4 = *v2;
    if ( v8 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<CbsLanguageFeature>::_Reserve(a1);
      v4 = a1[1];
    }
    v9 = *v2;
    *(_QWORD *)v4 = *v2;
    if ( v9 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  *(_QWORD *)(v4 + 32) = 7LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_WORD *)(v4 + 8) = 0;
  std::wstring::assign((void **)(v4 + 8), v2 + 1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  result = *((unsigned int *)v2 + 10);
  *(_DWORD *)(v4 + 40) = result;
  a1[1] += 48LL;
  return result;
}
