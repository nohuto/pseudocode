/*
 * XREFs of ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x180054F08
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180052A18 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180234050 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802342B0 (-UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploa.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180050240 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180050C64 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_string_view.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180050CA4 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180052168 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$map@V-$ba.c)
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x1800523C0 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180056BF8 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3,
        char a4)
{
  __int64 *v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r14
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rcx
  char v17[8]; // [rsp+20h] [rbp-59h] BYREF
  int v18; // [rsp+28h] [rbp-51h]
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h]
  _QWORD *v21; // [rsp+48h] [rbp-31h]
  __int64 v22; // [rsp+50h] [rbp-29h] BYREF
  std::_Ref_count_base *v23; // [rsp+58h] [rbp-21h]
  __int64 v24; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-9h] BYREF

  v20 = -2LL;
  v21 = a2;
  v17[0] = a4;
  v18 = 0;
  v6 = (__int64 *)(a1 + 464);
  v7 = *(_QWORD *)(a1 + 464);
  v8 = *(_QWORD *)(v7 + 8);
  v9 = v7;
  if ( !*(_BYTE *)(v8 + 25) )
  {
    do
    {
      if ( (unsigned __int8)std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(
                              a1,
                              (_QWORD *)(v8 + 32),
                              a3) )
      {
        v8 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        v7 = v8;
        v8 = *(_QWORD *)v8;
      }
    }
    while ( !*(_BYTE *)(v8 + 25) );
    v9 = *v6;
  }
  if ( v7 == v9
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                          a1,
                          a3,
                          (_QWORD *)(v7 + 32)) )
  {
    v7 = v9;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v18 = 1;
  if ( v7 != *v6 )
  {
    *(_OWORD *)v19 = 0LL;
    v10 = *(std::_Ref_count_base **)(v7 + 72);
    if ( v10 && std::_Ref_count_base::_Incref_nz(v10) )
    {
      v19[0] = *(std::_Ref_count_base **)(v7 + 64);
      v19[1] = *(std::_Ref_count_base **)(v7 + 72);
    }
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      (__int64 *)v19);
    if ( v19[1] )
      std::_Ref_count_base::_Decref(v19[1]);
  }
  if ( !*a2 )
  {
    v11 = std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring_view &,bool &>(
            &v22,
            (__int128 *)a3->m128i_i8,
            v17);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v11);
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    v12 = std::wstring::wstring((__int64)v25, (const void **)a3);
    std::map<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>::_Try_emplace<std::wstring,>(
      v6,
      (__int64)&v24,
      v12);
    v13 = v24;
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
    std::wstring::_Tidy_deallocate((__int64)v25);
  }
  return a2;
}
