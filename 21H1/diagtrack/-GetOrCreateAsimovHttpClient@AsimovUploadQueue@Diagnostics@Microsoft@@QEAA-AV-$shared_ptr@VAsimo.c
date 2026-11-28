/*
 * XREFs of ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800F12FC
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F0CD0 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18017B928 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802673D0 (-UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploa.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800317A0 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180031B44 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F1490 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_string_view.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F1550 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1800F1550.c)
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x1800F16AC (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18010A66C (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        char a4)
{
  __int64 **v6; // r15
  __int64 *v7; // rdi
  __int64 *v8; // rsi
  __int64 *v9; // r14
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rcx
  _BYTE v17[8]; // [rsp+20h] [rbp-49h] BYREF
  int v18; // [rsp+28h] [rbp-41h]
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-29h]
  _BYTE v21[8]; // [rsp+48h] [rbp-21h] BYREF
  std::_Ref_count_base *v22; // [rsp+50h] [rbp-19h]
  __int64 v23; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v24[4]; // [rsp+68h] [rbp-1h] BYREF

  v20 = a2;
  v17[0] = a4;
  v18 = 0;
  v6 = (__int64 **)(a1 + 464);
  v7 = *(__int64 **)(a1 + 464);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( (unsigned __int8)std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(a1, v8 + 4, a3) )
      {
        v8 = (__int64 *)v8[2];
      }
      else
      {
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v9 = *v6;
  }
  if ( v7 == v9
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(a1, a3, v7 + 4) )
  {
    v7 = v9;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v18 = 1;
  if ( v7 != *v6 )
  {
    *(_OWORD *)v19 = 0LL;
    v10 = (std::_Ref_count_base *)v7[9];
    if ( v10 && std::_Ref_count_base::_Incref_nz(v10) )
    {
      v19[0] = (std::_Ref_count_base *)v7[8];
      v19[1] = (std::_Ref_count_base *)v7[9];
    }
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a2,
      (__int64 *)v19);
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
  }
  if ( !*a2 )
  {
    v11 = (__int64 *)std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring_view &,bool &>(v21, a3, v17);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      a2,
      v11);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    v12 = std::wstring::wstring(v24, a3);
    std::map<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>::_Try_emplace<std::wstring,>(
      v6,
      &v23,
      v12);
    v13 = v23;
    v14 = a2[1];
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 12));
      v14 = a2[1];
    }
    *(_QWORD *)(v13 + 64) = *a2;
    v15 = *(std::_Ref_count_base **)(v13 + 72);
    *(_QWORD *)(v13 + 72) = v14;
    if ( v15 )
      std::_Ref_count_base::_Decwref(v15);
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  return a2;
}
