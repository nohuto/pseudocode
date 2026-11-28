/*
 * XREFs of ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18015BDEC
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x18015C6B0 (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x18015AC68 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18015B798 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18015B798.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger(__int64 a1, __int64 *a2, char a3)
{
  char v3; // si
  __int64 *v5; // rbx
  const void **FullyQualifiedName; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rax
  _BYTE v14[8]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v15; // [rsp+30h] [rbp-21h]
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-19h]
  __int64 v17; // [rsp+40h] [rbp-11h]
  __int64 v18; // [rsp+48h] [rbp-9h] BYREF
  __int128 v19; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp+17h] BYREF

  v17 = -2LL;
  v3 = a3;
  v5 = (__int64 *)(a1 + 16);
  FullyQualifiedName = (const void **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v19);
  v7 = std::wstring::wstring((__int64)v20, FullyQualifiedName);
  std::map<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Try_emplace<std::wstring,>(
    v5,
    (__int64)&v18,
    v7);
  v8 = v18 + 64;
  v14[0] = v3;
  v9 = a2[1];
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = a2[1];
    v3 = a3;
  }
  v10 = *a2;
  v15 = *a2;
  v16 = (std::_Ref_count_base *)v9;
  v11 = *(_QWORD *)(v8 + 8);
  if ( *(_QWORD *)(v8 + 16) == v11 )
  {
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
      (char **)v8,
      (char *)v11,
      (__int64)v14);
    v12 = v16;
  }
  else
  {
    *(_BYTE *)v11 = v3;
    *(_QWORD *)(v11 + 8) = v10;
    *(_QWORD *)(v11 + 16) = v9;
    v12 = 0LL;
    *(_QWORD *)(v8 + 8) += 24LL;
  }
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return std::wstring::_Tidy_deallocate((__int64)v20);
}
