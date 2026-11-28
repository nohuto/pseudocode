/*
 * XREFs of ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001AF04
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800523E4 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004C54 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001AED4 (--0-$unordered_map@_KV-$bitset@$03@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180059364 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B8AA0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1800C2FB4 (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800C31C4 (-_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::EventBlockCache *__fastcall Microsoft::Diagnostics::EventBlockCache::EventBlockCache(
        Microsoft::Diagnostics::EventBlockCache *this)
{
  __int64 RegistryConfig; // rcx
  unsigned int v3; // eax
  int v4; // eax
  int v6; // [rsp+38h] [rbp-D0h] BYREF
  int v7; // [rsp+3Ch] [rbp-CCh]
  __m128i pExceptionObject_8; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+78h] [rbp-90h]
  Microsoft::Diagnostics::EventBlockCache *v11; // [rsp+80h] [rbp-88h]
  _BYTE v12[224]; // [rsp+88h] [rbp-80h] BYREF

  v10 = -2LL;
  v11 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  v6 = 3;
  v9 = *(_OWORD *)&off_180267D40;
  pExceptionObject_8 = *(__m128i *)&off_180267D30;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v12,
                     (unsigned int)&v6,
                     (unsigned int)&pExceptionObject_8,
                     (unsigned int)&v9,
                     0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig);
  pExceptionObject_8 = *(__m128i *)Microsoft::Diagnostics::TagEnforcementMode::_from_value_loop(&v9, v3, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject_8) )
  {
    v4 = dword_18027C6C8[pExceptionObject_8.m128i_i64[1]];
    LOBYTE(v6) = 1;
    v7 = v4;
  }
  else
  {
    LOBYTE(v6) = 0;
    v7 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject_8,
      "TagEnforcementMode::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject_8;
  }
  *((_DWORD *)this + 2) = v7;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_map<unsigned __int64,std::bitset<4>>::unordered_map<unsigned __int64,std::bitset<4>>((__int64)this + 24);
  std::unordered_map<unsigned __int64,std::bitset<4>>::unordered_map<unsigned __int64,std::bitset<4>>((__int64)this + 88);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 152));
  std::set<unsigned __int64>::set<unsigned __int64>((char *)this + 232);
  *((_QWORD *)this + 31) = 0LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180344F40, this);
  return this;
}
