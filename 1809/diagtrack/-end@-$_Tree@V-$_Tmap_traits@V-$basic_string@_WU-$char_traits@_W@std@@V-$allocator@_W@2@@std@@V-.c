/*
 * XREFs of ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@XZ @ 0x180036520
 * Callers:
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CC6AC (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@V-$basic_string_view@.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x1800CC8C4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180012E24 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18003933C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

PrivacyDataType *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::end(
        __int64 a1,
        PrivacyDataType *a2)
{
  unsigned __int64 v3; // [rsp+30h] [rbp-18h]

  std::forward<unsigned long const &>(a1);
  v3 = *(_QWORD *)std::forward<unsigned long const &>(a1);
  PrivacyDataType::PrivacyDataType(a2, v3);
  return a2;
}
