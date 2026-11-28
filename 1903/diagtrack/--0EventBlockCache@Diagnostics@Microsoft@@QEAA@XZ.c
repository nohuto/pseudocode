/*
 * XREFs of ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AEC5C
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180041F84 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??0?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAA@XZ @ 0x180016844 (--0-$unordered_map@_KV-$bitset@$03@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180071C3C (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A6698 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1800AEC30 (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800AF6A0 (-_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B1AE8 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::EventBlockCache *__fastcall Microsoft::Diagnostics::EventBlockCache::EventBlockCache(
        Microsoft::Diagnostics::EventBlockCache *this)
{
  __int64 RegistryConfig; // rcx
  unsigned int v3; // eax
  __int32 v4; // eax
  __m128i v6; // [rsp+38h] [rbp-D0h] BYREF
  __m128i pExceptionObject_8; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v9; // [rsp+78h] [rbp-90h]
  Microsoft::Diagnostics::EventBlockCache *v10; // [rsp+80h] [rbp-88h]
  _BYTE v11[224]; // [rsp+88h] [rbp-80h] BYREF

  v9 = -2LL;
  v10 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  v6.m128i_i32[0] = 3;
  v8 = *(_OWORD *)&off_180292B48;
  pExceptionObject_8 = *(__m128i *)&off_180292B38;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v11,
                     (unsigned int)&v6,
                     (unsigned int)&pExceptionObject_8,
                     (unsigned int)&v8,
                     0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig);
  pExceptionObject_8 = *(__m128i *)Microsoft::Diagnostics::TagEnforcementMode::_from_value_loop(&v8, v3, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject_8) )
  {
    v4 = dword_1802ECEC0[pExceptionObject_8.m128i_i64[1]];
    v6.m128i_i8[0] = 1;
    v6.m128i_i32[1] = v4;
  }
  else
  {
    v6.m128i_i8[0] = 0;
    v6.m128i_i32[1] = 0;
  }
  if ( !v6.m128i_i8[0] )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject_8,
      "TagEnforcementMode::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject_8;
  }
  *((_DWORD *)this + 2) = v6.m128i_i32[1];
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v11);
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_map<unsigned __int64,std::bitset<4>>::unordered_map<unsigned __int64,std::bitset<4>>((__int64)this + 24);
  std::unordered_map<unsigned __int64,std::bitset<4>>::unordered_map<unsigned __int64,std::bitset<4>>((__int64)this + 88);
  _Mtx_init_in_situ((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 152), 258);
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)this + 29);
  *((_QWORD *)this + 31) = 0LL;
  v6.m128i_i64[0] = (__int64)L"EventBlockCache";
  v6.m128i_i64[1] = 15LL;
  pExceptionObject_8 = v6;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)xmmword_180381230,
    (const void **)&pExceptionObject_8,
    this);
  return this;
}
