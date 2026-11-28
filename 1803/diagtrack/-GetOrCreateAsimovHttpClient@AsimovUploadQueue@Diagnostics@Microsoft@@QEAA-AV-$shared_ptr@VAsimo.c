/*
 * XREFs of ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x18005AF2C
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180058F84 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VBandwidthMonitor@Diagnostics@Mic.c)
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18005FB40 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180043FA8 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180049F00 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180056134 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$map@V-$ba.c)
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEA_N@Z @ 0x180056B78 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x18005C7DC (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        char a4)
{
  __int64 *v6; // r13
  __int64 *v7; // r14
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  __int64 *v10; // r15
  unsigned int v11; // eax
  std::_Ref_count_base *v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v18[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  std::_Ref_count_base *v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  char v22; // [rsp+B8h] [rbp+58h] BYREF

  v22 = a4;
  v6 = (__int64 *)(a1 + 2040);
  v7 = *(__int64 **)(a1 + 2040);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v10 = v8;
    v11 = (unsigned int)std::wstring::compare(v8 + 4, (__int64)a3) >> 31;
    if ( (_BYTE)v11 )
      v8 = (__int64 *)v8[2];
    else
      v8 = (__int64 *)*v8;
    if ( !(_BYTE)v11 )
      v9 = v10;
  }
  if ( v9 == v7 || (int)std::wstring::compare(a3, (__int64)(v9 + 4)) < 0 )
    v9 = v7;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v9 != (__int64 *)*v6 )
  {
    *(_OWORD *)v18 = 0LL;
    v12 = (std::_Ref_count_base *)v9[9];
    if ( v12 && std::_Ref_count_base::_Incref_nz(v12) )
    {
      v18[0] = (std::_Ref_count_base *)v9[8];
      v18[1] = (std::_Ref_count_base *)v9[9];
    }
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      (__int64 *)v18);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  if ( !*a2 )
  {
    v13 = std::make_shared<Microsoft::Diagnostics::AsimovHttpClient,std::wstring const &,bool &>(
            &v19,
            (__int64)a3,
            &v22);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v13);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    std::map<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>::_Try_emplace<std::wstring const &,>(
      v6,
      (__int64)&v21,
      a3);
    v14 = v21;
    v15 = a2[1];
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 12));
      v15 = a2[1];
    }
    *(_QWORD *)(v14 + 64) = *a2;
    v16 = *(std::_Ref_count_base **)(v14 + 72);
    *(_QWORD *)(v14 + 72) = v15;
    if ( v16 )
      std::_Ref_count_base::_Decwref(v16);
  }
  return a2;
}
