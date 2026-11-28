/*
 * XREFs of ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3BA4
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B2E70 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001E030 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DC23C (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801A5258 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801B3B3C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo(Microsoft::Diagnostics::Agent *this)
{
  __int64 RegistryConfig; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  char *Src; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10[2]; // [rsp+30h] [rbp-1D8h] BYREF
  int v11[4]; // [rsp+50h] [rbp-1B8h] BYREF
  __int128 v12; // [rsp+60h] [rbp-1A8h] BYREF
  void *lpMem; // [rsp+70h] [rbp-198h] BYREF
  unsigned int v14; // [rsp+78h] [rbp-190h]
  int v15; // [rsp+7Ch] [rbp-18Ch]
  char v16; // [rsp+80h] [rbp-188h]
  void *v17[4]; // [rsp+90h] [rbp-178h] BYREF
  wil::details *v18[40]; // [rsp+B0h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  *(_OWORD *)v10 = *(_OWORD *)&off_1802D8928;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802D8A28;
  std::wstring::wstring((char **)&lpMem, word_1802E8084);
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
                     (__int64)v18,
                     (__int64)&lpMem,
                     (__m128i *)v11,
                     (__m128i *)v10,
                     0);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(RegistryConfig, v17);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(v18, v3, v4, v5);
  std::wstring::_Tidy_deallocate((__int64)&lpMem);
  if ( v17[2] )
  {
    lpMem = 0LL;
    v14 = 0;
    v15 = 0;
    v16 = 1;
    Src = (char *)v17;
    if ( v17[3] >= (void *)8 )
      Src = (char *)v17[0];
    v10[0] = (__int64)L"owner";
    v10[1] = 5LL;
    *(_QWORD *)v11 = &lpMem;
    v11[2] = 0;
    JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)&lpMem, 0, (__int64)v11, (char **)v10, Src);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v10,
      (__int64)lpMem,
      4LL * v14);
    v7 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)this, 12, (__int128 *)v10);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x362,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v7);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      std::wstring::_Tidy_deallocate((__int64)v17);
      return v8;
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  return 0LL;
}
