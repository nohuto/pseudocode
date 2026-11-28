/*
 * XREFs of _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1800B8988
 * Callers:
 *     wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___ @ 0x1800B6B50 (wil--ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180028314 (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800B800C (--$emplace@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Dia.c)
 *     ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B95F8 (-RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VEventBased.c)
 *     ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800B9744 (-RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIForw.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180100AC8 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator()(__int128 **a1)
{
  __int128 *v2; // rcx
  _QWORD *v3; // rcx
  char *v4; // rdx
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rax
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v9; // [rsp+30h] [rbp-50h]
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-40h]
  __int128 v12; // [rsp+50h] [rbp-30h]
  char v13; // [rsp+60h] [rbp-20h] BYREF
  char v14; // [rsp+70h] [rbp-10h] BYREF

  v12 = **a1;
  Microsoft::Diagnostics::Metadata::Create(&v8);
  if ( v8 )
  {
    v2 = a1[1];
    if ( *(_BYTE *)(v8 + 12) )
    {
      v3 = v2 + 3;
      v4 = &v13;
    }
    else
    {
      v3 = v2 + 2;
      v4 = &v14;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<std::wstring_view const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
      v3,
      (__int64)v4,
      (const void **)*a1,
      (__int64)&v8);
    *(_BYTE *)a1[2] = 1;
    v5 = v8;
    v6 = (std::_Ref_count_base *)v9;
    if ( v9 )
    {
      _InterlockedIncrement(v9 + 2);
      v6 = (std::_Ref_count_base *)v9;
    }
    v10 = v5;
    v11 = v6;
    Microsoft::Diagnostics::MetadataEngine::RegisterForEventUpdates(a1[1], &v10);
    Microsoft::Diagnostics::MetadataEngine::RegisterForwarders(a1[1], v10 + 40);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  return std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)&v8);
}
