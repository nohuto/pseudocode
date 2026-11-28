/*
 * XREFs of ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CE2A4
 * Callers:
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180084EF8 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180045B78 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088334 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@XZ @ 0x1800CD184 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V-$.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::Agent(Microsoft::Diagnostics::Agent *this)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v2; // rcx
  __int64 v3; // rax
  const char *v4; // r9
  const char *v5; // r9
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  char *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  Microsoft::Diagnostics::Agent *v14; // [rsp+58h] [rbp-A8h]
  __m128i v15; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[224]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v13 = -2LL;
  v14 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 8), 258);
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 500;
  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)operator new(0x1A28uLL);
  Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState(v2);
  *((_QWORD *)this + 12) = v3;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_BYTE *)this + 136) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  v11 = (char *)this + 160;
  _Mtx_init_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 160), 258);
  *(_QWORD *)&v12 = (char *)this + 240;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 32) = 0LL;
  *((_WORD *)this + 132) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 272), 258);
  *((_QWORD *)this + 51) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 416));
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 14,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v4);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 15,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v5);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 16,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v6);
    __debugbreak();
  }
  LODWORD(v11) = 0;
  v12 = *(_OWORD *)&off_18026F278;
  v15 = *(__m128i *)&off_18026EDA0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    (int *)&v11,
    &v15,
    &v12,
    0);
  *((_DWORD *)this + 26) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v16);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
    v7,
    v8,
    v9);
  return this;
}
