/*
 * XREFs of ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B23E4
 * Callers:
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186AD0 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B13D4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180159BB0 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017DCC8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A4C40 (--1-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A514C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A51CC (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801A5500 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=18
Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::Agent(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  BCRYPT_ALG_HANDLE *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::Agent *v18; // [rsp+60h] [rbp-A0h]
  wil::details *v19[34]; // [rsp+70h] [rbp-90h] BYREF
  wil::details *v20[28]; // [rsp+180h] [rbp+80h] BYREF

  v18 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::Agent *)((char *)this + 8));
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 500;
  v16 = *(__m128i *)&off_1802D8A18;
  v17 = *(__m128i *)&off_1802D8A28;
  LODWORD(v15[0]) = 1;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v19,
         (int *)v15,
         &v17,
         &v16,
         0);
  *((_BYTE *)this + 96) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v19, v3, v4, v5);
  v15[0] = (BCRYPT_ALG_HANDLE *)((char *)this + 104);
  v15[0] = (BCRYPT_ALG_HANDLE *)operator new(0x1A98uLL);
  *((_QWORD *)this + 13) = Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState(v15[0]);
  v17 = *(__m128i *)&off_1802D8A08;
  v16 = *(__m128i *)&off_1802D8A28;
  v6 = Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
         (__int64)v19,
         (__int128 *)&HV_GUID_PARENT,
         &v16,
         &v17);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(v6, (Microsoft::Diagnostics::Agent *)((char *)this + 116));
  Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(v19, v7, v8, v9);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_BYTE *)this + 160) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  v15[0] = (BCRYPT_ALG_HANDLE *)((char *)this + 184);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::Agent *)((char *)this + 184));
  v16.m128i_i64[0] = (__int64)this + 264;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 33) = v10;
  *((_QWORD *)this + 35) = 0LL;
  *((_WORD *)this + 144) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::Agent *)((char *)this + 296));
  *((_QWORD *)this + 54) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 440));
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 136);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 144);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 152);
  v17 = *(__m128i *)&off_1802D89E8;
  v16 = *(__m128i *)&off_1802D89F8;
  LODWORD(v15[0]) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v20, (int *)v15, &v16, &v17, 0);
  *((_DWORD *)this + 28) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v20);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v20, v11, v12, v13);
  return this;
}
