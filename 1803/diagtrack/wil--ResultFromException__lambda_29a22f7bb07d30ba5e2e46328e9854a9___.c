/*
 * XREFs of wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x1800AA6C0
 * Callers:
 *     ?InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AC1CC (-InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace@AEBQEBGAEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBQEBGAEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800AB318 (--$emplace@AEBQEBGAEAV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800D72FC (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-28h]
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF

  try
  {
    Microsoft::Diagnostics::Metadata::Create(&v6, **(_QWORD **)a1);
    if ( v6 )
    {
      v2 = *(_QWORD *)(a1 + 8);
      v3 = *(_QWORD **)a1;
      if ( *(_BYTE *)(v6 + 12) )
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<unsigned short const * const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
          v2 + 48,
          v8,
          v3,
          &v6,
          -2LL);
      else
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<unsigned short const * const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
          v2 + 32,
          v8,
          v3,
          &v6,
          -2LL);
    }
    v4 = v7;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
