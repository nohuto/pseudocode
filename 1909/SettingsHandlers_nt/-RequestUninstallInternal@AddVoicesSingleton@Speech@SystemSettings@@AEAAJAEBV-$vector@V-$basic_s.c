/*
 * XREFs of ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005AAAC
 * Callers:
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005A9B0 (-RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18002A658 (-_End@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloca.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002A818 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x180059F38 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059F84 (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B61B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CF9A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x18013216C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180132F9C (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801FCC20 (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallInternal(
        __int64 a1,
        const unsigned __int8 **a2)
{
  const unsigned __int8 *v2; // rdi
  const unsigned __int8 *v3; // r14
  unsigned __int64 v4; // rsi
  _QWORD *i; // rbx
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // r9
  __int64 result; // rax
  unsigned __int8 *v10; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h]
  char v14[56]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF

  v16 = a1;
  v12 = 0LL;
  v13 = 0LL;
  v2 = *a2;
  v3 = a2[1];
  try
  {
    while ( v2 != v3 )
    {
      v4 = std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Hashval(
             (__int64)&qword_1803694D8,
             v2);
      for ( i = *(_QWORD **)(qword_1803694E8 + 16 * v4); ; i = (_QWORD *)*i )
      {
        if ( i == (_QWORD *)*std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_End(
                               &qword_1803694D8,
                               &v16,
                               v4) )
        {
          v7 = qword_1803694D8;
          i = (_QWORD *)qword_1803694D8;
          goto LABEL_11;
        }
        if ( !(unsigned int)std::wstring::compare(i + 2, v2) )
          break;
      }
      v6 = std::wstring::compare(v2, i + 2);
      v7 = qword_1803694D8;
      if ( v6 )
        i = (_QWORD *)qword_1803694D8;
LABEL_11:
      if ( i == (_QWORD *)v7 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEF,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
          (const char *)0x80070057LL,
          -2);
        std::vector<CbsLanguageFeature>::_Tidy(&v12);
        return 2147942487LL;
      }
      if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v7, v2, 5) )
      {
        v10 = (unsigned __int8 *)std::wstring::wstring(v14, v2);
        if ( SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(v11, v10) )
          std::vector<CbsLanguageFeature>::push_back(&v12, i + 6);
      }
      v2 += 32;
    }
    if ( (*((_QWORD *)&v12 + 1) - (_QWORD)v12) / 48LL )
      RequestFeaturesUninstallation(&v12);
    std::vector<CbsLanguageFeature>::_Tidy(&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xFC,
                     (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
                     v8);
    return (unsigned int)v16;
  }
  return result;
}
