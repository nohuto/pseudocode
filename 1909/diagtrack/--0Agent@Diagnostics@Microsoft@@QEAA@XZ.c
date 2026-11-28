/*
 * XREFs of ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C1EC4
 * Callers:
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A0BC (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180046178 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005911C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007CB88 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B84D0 (--1-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8FE0 (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800B9574 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@XZ @ 0x1800C1184 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

// Hidden C++ exception states: #wind=17
Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::Agent(Microsoft::Diagnostics::Agent *this)
{
  BCRYPT_ALG_HANDLE *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  const char *v7; // r9
  const char *v8; // r9
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int128 v14; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  _QWORD v17[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[224]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[272]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v16 = -2LL;
  v17[0] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 8), 258);
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 500;
  v2 = (BCRYPT_ALG_HANDLE *)operator new(0x1A30uLL);
  *((_QWORD *)this + 12) = Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState(v2);
  v15 = *(_OWORD *)&off_18029F3F8;
  v14 = *(_OWORD *)&off_18029F3E8;
  v3 = Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
         (__int64)v19,
         (__int128 *)&HV_GUID_PARENT,
         &v14,
         &v15);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(v3, (Microsoft::Diagnostics::Agent *)((char *)this + 108));
  Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v4,
    v5,
    v6);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *(_QWORD *)&v14 = (char *)this + 176;
  _Mtx_init_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 176), 258);
  *(_QWORD *)&v15 = (char *)this + 256;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 34) = 0LL;
  *((_WORD *)this + 140) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 288), 258);
  *((_QWORD *)this + 53) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 432));
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 16,
          1,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v7);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 17,
          0,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v8);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 18,
          0,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v9);
    __debugbreak();
  }
  LODWORD(v14) = 0;
  v15 = *(_OWORD *)&off_18029F3C8;
  *(_OWORD *)&v17[1] = *(_OWORD *)&off_18029F3D8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v18,
    (int *)&v14,
    (__int128 *)&v17[1],
    &v15,
    0);
  *((_DWORD *)this + 26) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v18);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v10,
    v11,
    v12);
  return this;
}
