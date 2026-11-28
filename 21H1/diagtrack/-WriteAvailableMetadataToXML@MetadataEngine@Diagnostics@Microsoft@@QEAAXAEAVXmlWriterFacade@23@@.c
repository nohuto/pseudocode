/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x180106E9C
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801066F4 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180034F24 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x180060454 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x180106FC4 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2)
{
  __int64 *v4; // rbx
  __int64 *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 *v10; // [rsp+30h] [rbp-59h] BYREF
  __int128 v11; // [rsp+40h] [rbp-49h] BYREF
  __int128 v12; // [rsp+50h] [rbp-39h]
  __int128 v13; // [rsp+60h] [rbp-29h]
  __int128 v14; // [rsp+70h] [rbp-19h]
  __int128 v15; // [rsp+80h] [rbp-9h] BYREF
  _DWORD v16[4]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+1Fh]
  int v19; // [rsp+B0h] [rbp+27h]

  v4 = (__int64 *)*((_QWORD *)this + 4);
  v5 = (__int64 *)*v4;
  v10 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5 + 4;
    v17 = 0LL;
    v18 = 7LL;
    LOWORD(v16[0]) = 0;
    v19 = 0;
    v7 = v5[6];
    v8 = v6;
    if ( v6[3] >= 8uLL )
      v8 = (_QWORD *)*v6;
    *(_QWORD *)&v12 = v8;
    *((_QWORD *)&v12 + 1) = v7;
    v11 = v12;
    if ( Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)this, (__int64)&v11, v16) )
    {
      v9 = v6[2];
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      *(_QWORD *)&v13 = v6;
      *((_QWORD *)&v13 + 1) = v9;
      *(_QWORD *)&v14 = L"metadata";
      *((_QWORD *)&v14 + 1) = 8LL;
      v11 = v13;
      v15 = v14;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a2, &v15, &v11, v16);
    }
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v10);
    v5 = v10;
  }
}
