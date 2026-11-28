/*
 * XREFs of ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4AE0
 * Callers:
 *     ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180187004 (--$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VScena.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180031AF0 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E3D7C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::ScenarioObjectCache *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // r15
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int128 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::Diagnostics::ScenarioObjectCache *v18; // [rsp+48h] [rbp-C0h]
  wil::details *v19[28]; // [rsp+58h] [rbp-B0h] BYREF

  v18 = this;
  std::recursive_mutex::recursive_mutex(this);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 10) = v2;
  *(_QWORD *)&v16 = (char *)this + 96;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 13) = v3;
  v4 = v3;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v5 = 16LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)this + 15,
    0x10uLL);
  v6 = (_QWORD *)*((_QWORD *)this + 15);
  do
  {
    *v6++ = v4;
    --v5;
  }
  while ( v5 );
  *((_QWORD *)this + 16) = v6;
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 19) = 8LL;
  *((_DWORD *)this + 24) = 1065353216;
  *((_BYTE *)this + 160) = 0;
  *(_QWORD *)&v16 = L"ScenarioObjectCacheUnusedExpirationMillis";
  *((_QWORD *)&v16 + 1) = 41LL;
  v17 = v16;
  LODWORD(v16) = 300000;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)v19, (int *)&v16, &v17, 0);
  *((_DWORD *)this + 41) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v19, v8, v9, v10);
  *(_QWORD *)&v16 = L"ScenarioObjectCacheMinPreferred";
  *((_QWORD *)&v16 + 1) = 31LL;
  v17 = v16;
  v11 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (__int64)v19,
          &Microsoft::Diagnostics::ScenarioObjectCache::k_defaultMinCacheSize,
          &v17,
          0);
  *((_DWORD *)this + 42) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v19, v12, v13, v14);
  return this;
}
