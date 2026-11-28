/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x1800ACBA8
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800F82E8 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800AA8C4 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x1800AC550 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct IXmlWriter *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD v7[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v8[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  __int64 v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]

  v7[1] = -2LL;
  v4 = (_QWORD *)*((_QWORD *)this + 4);
  v5 = (_QWORD *)*v4;
  v7[0] = *v4;
  while ( v5 != v4 )
  {
    v6 = v5 + 4;
    v9 = 0LL;
    v10 = 7LL;
    v8[0] = 0;
    v11 = 0;
    if ( Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)this, v5 + 4, (__int64)v8) )
    {
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(
        (__int64)a2,
        (__int64)L"metadata",
        (__int64)v6,
        v8);
    }
    std::wstring::_Tidy_deallocate((__int64)v8);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v7);
    v5 = (_QWORD *)v7[0];
  }
}
