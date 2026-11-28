/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013E44
 * Callers:
 *     _lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator() @ 0x180064CA8 (_lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_--operator().c)
 *     ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x18006578C (-AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065F34 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180068C40 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C63B0 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4)
{
  __m128i v4; // xmm0
  int v5; // ebp
  int v8; // esi
  __m128i v9; // xmm0
  unsigned int v11; // eax
  int v12[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-20h]
  __int128 v14; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = *a4;
  v5 = a1 + 8;
  *(_QWORD *)v12 = a4->m128i_i64[0];
  v13 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v8 = a3;
  *(_OWORD *)a2 = *(_OWORD *)JsonBuilder::find<>(a1 + 8, &v14, a3, v12);
  if ( !*(_DWORD *)(a2 + 8) )
  {
    v9 = *a4;
    *(_QWORD *)v12 = a4->m128i_i64[0];
    v13 = _mm_srli_si128(v9, 8).m128i_u64[0];
    JsonBuilder::AddValue(v5, (unsigned int)&v14, 0, v8, (__int64)v12, 255, 0, 0LL);
    *(_OWORD *)a2 = v14;
    if ( !*(_DWORD *)(a2 + 8) )
    {
      v11 = wil::verify_hresult<long>(13LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        870LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)v11);
      JUMPOUT(0x180013F24LL);
    }
  }
  return a2;
}
