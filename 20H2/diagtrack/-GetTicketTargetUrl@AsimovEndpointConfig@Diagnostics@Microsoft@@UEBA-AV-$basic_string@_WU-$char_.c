/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800EC390
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800EBCE0 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800FF424 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  void *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int128 *v9; // rdx
  __int128 *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _BYTE v14[16]; // [rsp+28h] [rbp-19h] BYREF
  __int128 v15; // [rsp+38h] [rbp-9h]
  __int128 v16; // [rsp+48h] [rbp+7h]
  __int128 v17; // [rsp+58h] [rbp+17h] BYREF
  __int128 v18; // [rsp+68h] [rbp+27h] BYREF
  __int128 v19; // [rsp+78h] [rbp+37h] BYREF
  __int128 v20; // [rsp+88h] [rbp+47h] BYREF

  v3 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v14, a1 + 8);
  if ( !*(_QWORD *)(a1 + 152) )
  {
    v6 = &unk_180383988;
LABEL_17:
    std::wstring::wstring((__int64)a2, (__int64)v6);
    goto LABEL_18;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
  {
    if ( !*((_BYTE *)xmmword_180385A30 + 856) || !*((_BYTE *)xmmword_180385A30 + 864) )
      goto LABEL_16;
    v17 = *(_OWORD *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
    v7 = (_QWORD *)(a1 + 160);
    v8 = *(_QWORD *)(a1 + 176);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v7 = (_QWORD *)*v7;
    *(_QWORD *)&v15 = v7;
    *((_QWORD *)&v15 + 1) = v8;
    v18 = v15;
    v9 = &v17;
    v10 = &v18;
  }
  else
  {
    if ( (_BYTE)v3 || !*(_BYTE *)(a1 + 193) )
      goto LABEL_16;
    v19 = *(_OWORD *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
    v11 = (_QWORD *)(a1 + 160);
    v12 = *(_QWORD *)(a1 + 176);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v11 = (_QWORD *)*v11;
    *(_QWORD *)&v16 = v11;
    *((_QWORD *)&v16 + 1) = v12;
    v20 = v16;
    v9 = &v19;
    v10 = &v20;
  }
  if ( !(unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(v10, v9) )
  {
LABEL_16:
    v6 = (void *)(*(_QWORD *)(a1 + 152) + 72 * v3 + 32);
    goto LABEL_17;
  }
  std::wstring::wstring(a2, (__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_defaultUploadTicketTarget);
LABEL_18:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v14);
  return a2;
}
