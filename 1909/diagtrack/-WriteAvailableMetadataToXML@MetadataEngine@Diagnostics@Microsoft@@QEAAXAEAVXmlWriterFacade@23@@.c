/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800C103C
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180126640 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800BDFFC (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x1800C0934 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rcx
  __int64 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // [rsp+38h] [rbp-69h] BYREF
  __m128i v12; // [rsp+48h] [rbp-59h] BYREF
  __m128i v13; // [rsp+58h] [rbp-49h]
  __m128i v14; // [rsp+68h] [rbp-39h]
  __int128 v15; // [rsp+78h] [rbp-29h]
  __int64 v16; // [rsp+88h] [rbp-19h]
  __int128 v17; // [rsp+98h] [rbp-9h] BYREF
  _QWORD v18[4]; // [rsp+A8h] [rbp+7h] BYREF
  int v19; // [rsp+C8h] [rbp+27h]

  v16 = -2LL;
  v4 = (__int64 *)*((_QWORD *)this + 4);
  v5 = *v4;
  v11 = *v4;
  while ( (__int64 *)v5 != v4 )
  {
    v6 = (_QWORD *)(v5 + 32);
    v18[2] = 0LL;
    v18[3] = 7LL;
    LOWORD(v18[0]) = 0;
    v19 = 0;
    v7 = (_QWORD *)(v5 + 32);
    if ( *(_QWORD *)(v5 + 56) >= 8uLL )
      v7 = (_QWORD *)*v6;
    v8 = (__int64 *)(v5 + 48);
    v9 = *(_QWORD *)(v5 + 48);
    v13.m128i_i64[0] = (__int64)v7;
    v13.m128i_i64[1] = v9;
    v12 = v13;
    if ( Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)this, &v12, (__int64)v18) )
    {
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      v10 = *v8;
      v14.m128i_i64[0] = (__int64)v6;
      v14.m128i_i64[1] = v10;
      v12 = v14;
      *(_QWORD *)&v15 = L"metadata";
      *((_QWORD *)&v15 + 1) = 8LL;
      v17 = v15;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(
        (__int64)a2,
        &v17,
        (__int128 *)v12.m128i_i8,
        v18);
    }
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v11);
    v5 = v11;
  }
}
