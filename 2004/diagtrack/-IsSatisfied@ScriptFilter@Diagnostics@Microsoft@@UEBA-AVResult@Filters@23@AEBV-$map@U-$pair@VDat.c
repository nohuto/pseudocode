/*
 * XREFs of ?IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180206900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180022410 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18015C7C4 (--1-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$v.c)
 *     _lambda_b3da432096a7dc6bfad7536052e0e580_::operator() @ 0x1802064D0 (_lambda_b3da432096a7dc6bfad7536052e0e580_--operator().c)
 *     ?_Destroy@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180208040 (-_Destroy@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x1802081DC (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::ScriptFilter::IsSatisfied(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v8; // rbx
  char *v9; // rdx
  char v10; // al
  char v11; // cl
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  int v14; // eax
  int v16; // [rsp+30h] [rbp-B8h] BYREF
  int v17; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v18; // [rsp+38h] [rbp-B0h]
  int *v19; // [rsp+40h] [rbp-A8h]
  int *v20; // [rsp+48h] [rbp-A0h]
  char v21; // [rsp+50h] [rbp-98h]
  float v22; // [rsp+60h] [rbp-88h] BYREF
  _QWORD *v23; // [rsp+68h] [rbp-80h]
  __int64 v24; // [rsp+70h] [rbp-78h]
  char *v25; // [rsp+78h] [rbp-70h] BYREF
  __int128 v26; // [rsp+80h] [rbp-68h]
  __int64 v27; // [rsp+90h] [rbp-58h]
  __int64 v28; // [rsp+98h] [rbp-50h]
  int v29[4]; // [rsp+A0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-38h]
  char v31; // [rsp+C0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v24 = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x58uLL);
  *v8 = v8;
  v8[1] = v8;
  v23 = v8;
  v25 = 0LL;
  v26 = 0LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)&v25,
    0x10uLL);
  v9 = v25;
  memset64(v25, (unsigned __int64)v8, 0x10uLL);
  *(_QWORD *)&v26 = v9 + 128;
  v27 = 7LL;
  v28 = 8LL;
  v22 = FLOAT_1_0;
  v16 = 2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v29[0]) = 0;
  v10 = 0;
  v31 = 0;
  v17 = 0;
  v18 = a1;
  v19 = &v16;
  v20 = &v17;
  v11 = 1;
  v21 = 1;
  v12 = *(_QWORD **)(a1 + 64);
  v13 = *(_QWORD **)(a1 + 72);
  while ( v12 != v13 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, float *, int *))(*(_QWORD *)*v12 + 32LL))(
            *v12,
            a5,
            a3,
            &v22,
            v29);
    v17 = v14;
    if ( v14 == -2017128413 )
    {
      v16 = -1;
      *a2 = -1;
      if ( v21 )
      {
        v21 = 0;
        lambda_b3da432096a7dc6bfad7536052e0e580_::operator()();
      }
      goto LABEL_20;
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x134,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)(unsigned int)v14);
      v16 = 2;
      *a2 = 2;
      if ( v21 )
      {
        v21 = 0;
        lambda_b3da432096a7dc6bfad7536052e0e580_::operator()();
      }
      goto LABEL_20;
    }
    v12 += 2;
    v10 = v31;
    v11 = v21;
  }
  if ( v10 != 2 )
    std::_Throw_bad_variant_access();
  if ( *(_QWORD *)v29 == 1LL )
  {
    v16 = 1;
    *a2 = 1;
    if ( v11 )
    {
      v21 = 0;
      lambda_b3da432096a7dc6bfad7536052e0e580_::operator()();
    }
  }
  else
  {
    v16 = 0;
    *a2 = 0;
    if ( v11 )
    {
      v21 = 0;
      lambda_b3da432096a7dc6bfad7536052e0e580_::operator()();
    }
  }
LABEL_20:
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(v29);
  std::_Hash<std::_Umap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Hash<std::_Umap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>((__int64)&v22);
  return a2;
}
