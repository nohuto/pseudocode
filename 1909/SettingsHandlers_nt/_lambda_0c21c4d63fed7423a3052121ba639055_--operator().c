/*
 * XREFs of _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800594E0
 * Callers:
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x180057B50 (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$_Insert@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x180055714 (--$_Insert@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@@-$_Hash@V-$.c)
 *     ??$insert@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z @ 0x180059174 (--$insert@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFeat.c)
 *     ?HasDependents@CbsFeature@@QEBA_NXZ @ 0x180059D9C (-HasDependents@CbsFeature@@QEBA_NXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B61B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D26F4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18012CFB4 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18012D498 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012E200 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_0c21c4d63fed7423a3052121ba639055_::operator()(__int64 a1, const struct CbsLanguageFeature *a2)
{
  __int64 v4; // rdx
  void *v5[4]; // [rsp+30h] [rbp-51h] BYREF
  void *v6[5]; // [rsp+50h] [rbp-31h] BYREF
  void *v7[4]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v8[48]; // [rsp+98h] [rbp+17h] BYREF

  if ( *((_DWORD *)a2 + 10) == 16 )
  {
    CbsLanguageFeature::Language(a2, v6);
    v4 = CbsLanguageFeature::Language(a2, v5);
    std::vector<std::wstring>::push_back(*(_QWORD *)(a1 + 8), v4);
    std::wstring::~wstring(v5);
    std::wstring::wstring(v7, v6);
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v8, a2);
    std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::insert<std::pair<std::wstring,CbsLanguageFeature>>(
      *(__int64 **)(a1 + 16),
      (__int64)v5,
      (__int64)v7);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v8);
    std::wstring::~wstring(v7);
    if ( !CbsFeature::HasDependents(a2) )
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert<std::wstring const &,std::_Nil>(
        (__int64 **)(*(_QWORD *)a1 + 216LL),
        (__int64)v5,
        (const unsigned __int8 *)v6);
    std::wstring::~wstring(v6);
  }
}
