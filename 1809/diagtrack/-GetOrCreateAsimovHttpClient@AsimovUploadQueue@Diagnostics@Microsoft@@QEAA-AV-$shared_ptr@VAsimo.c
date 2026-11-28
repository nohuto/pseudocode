/*
 * XREFs of ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18006CFE0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x18006B0AC (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180219F40 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18021A190 (-UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploa.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18005565C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18005CD04 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_string_view.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005CD44 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18006AA68 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18006AA68.c)
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x18006AC74 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x18006EB5C (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 **a3,
        char a4)
{
  __int64 *v6; // r12
  __int64 *v7; // rdi
  __int64 *v8; // rsi
  __int64 *v9; // r15
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  __m128i v12; // xmm1
  __int64 v13; // r8
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rcx
  _BYTE v17[8]; // [rsp+20h] [rbp-69h] BYREF
  int v18; // [rsp+28h] [rbp-61h]
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+40h] [rbp-49h]
  _QWORD *v21; // [rsp+48h] [rbp-41h]
  __int64 v22; // [rsp+50h] [rbp-39h] BYREF
  std::_Ref_count_base *v23; // [rsp+58h] [rbp-31h]
  __int64 v24; // [rsp+60h] [rbp-29h] BYREF
  __int64 v25[2]; // [rsp+70h] [rbp-19h] BYREF
  __m128i si128; // [rsp+80h] [rbp-9h]

  v20 = -2LL;
  v21 = a2;
  v17[0] = a4;
  v18 = 0;
  v6 = (__int64 *)(a1 + 472);
  v7 = *(__int64 **)(a1 + 472);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  while ( !*((_BYTE *)v8 + 25) )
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
  if ( v7 == v9
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                          a1,
                          (__m128i *)a3,
                          (__int64)(v7 + 4)) )
  {
    v7 = v9;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v18 = 1;
  if ( v7 == (__int64 *)*v6 )
    goto LABEL_16;
  *(_OWORD *)v19 = 0LL;
  v10 = (std::_Ref_count_base *)v7[9];
  if ( v10 && std::_Ref_count_base::_Incref_nz(v10) )
  {
    v19[0] = (std::_Ref_count_base *)v7[8];
    v19[1] = (std::_Ref_count_base *)v7[9];
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a2,
    (__int64 *)v19);
  if ( v19[1] )
    std::_Ref_count_base::_Decref(v19[1]);
  if ( !*a2 )
  {
LABEL_16:
    v11 = std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring_view &,bool &>(
            &v22,
            (__int128 *)a3,
            v17);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v11);
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    v12 = *(__m128i *)a3;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v25[0]) = 0;
    std::wstring::assign((char *)v25, (const void *)v12.m128i_i64[0], _mm_srli_si128(v12, 8).m128i_u64[0]);
    std::map<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>::_Try_emplace<std::wstring,>(
      v6,
      (__int64)&v24,
      v25);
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
