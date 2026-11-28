/*
 * XREFs of ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A2CD8
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017AB0C (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800E4280 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800F89A0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ??0?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAA@XZ @ 0x18012C380 (--0-$unordered_map@_KV-$bitset@$03@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801A2C7C (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ??0?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801A2CA8 (--0-$unordered_set@_KU-$hash@_K@std@@U-$equal_to@_K@2@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1801A42BC (-_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A514C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::EventBlockCache *__fastcall Microsoft::Diagnostics::EventBlockCache::EventBlockCache(
        Microsoft::Diagnostics::EventBlockCache *this)
{
  __int64 RegistryConfig; // rax
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int32 v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __m128i v17; // [rsp+38h] [rbp-D0h] BYREF
  __m128i pExceptionObject_8; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v19[5]; // [rsp+60h] [rbp-A8h] BYREF
  wil::details *v20[28]; // [rsp+88h] [rbp-80h] BYREF

  v19[3] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  *(_OWORD *)&v19[1] = *(_OWORD *)&off_1802D8810;
  pExceptionObject_8 = *(__m128i *)&off_1802D8820;
  v17.m128i_i32[0] = 3;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v20,
                     (unsigned int)&v17,
                     (unsigned int)&pExceptionObject_8,
                     (unsigned int)&v19[1],
                     0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig);
  pExceptionObject_8 = *(__m128i *)Microsoft::Diagnostics::TagEnforcementMode::_from_value_loop(&v19[1], v3, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject_8) )
  {
    v7 = dword_1802FED40[pExceptionObject_8.m128i_i64[1]];
    v17.m128i_i8[0] = 1;
    v17.m128i_i32[1] = v7;
  }
  else
  {
    v17.m128i_i8[0] = 0;
    v17.m128i_i32[1] = 0;
  }
  if ( !v17.m128i_i8[0] )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject_8,
      "TagEnforcementMode::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject_8;
  }
  *((_DWORD *)this + 2) = v17.m128i_i32[1];
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v20, v4, v5, v6);
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_map<unsigned __int64,std::bitset<4>>::unordered_map<unsigned __int64,std::bitset<4>>((__int64)this + 24);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 7LL;
  *((_WORD *)this + 44) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  std::unordered_map<unsigned __int64,std::bitset<4>>::unordered_map<unsigned __int64,std::bitset<4>>((__int64)this + 152);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 280, v8, v9);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 344, v10, v11);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 408, v12, v13);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 472, v14, v15);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)this + 77);
  *((_QWORD *)this + 79) = 0LL;
  *((_WORD *)this + 320) = 0;
  v17.m128i_i64[0] = (__int64)L"EventBlockCache";
  v17.m128i_i64[1] = 15LL;
  pExceptionObject_8 = v17;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)qword_1803807D8,
    &pExceptionObject_8,
    (__int64)this);
  pExceptionObject_8 = *(__m128i *)&off_1802D8800;
  *((_BYTE *)this + 641) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)pExceptionObject_8.m128i_i8);
  return this;
}
