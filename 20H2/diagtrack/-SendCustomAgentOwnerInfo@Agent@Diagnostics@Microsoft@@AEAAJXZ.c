/*
 * XREFs of ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AEF74
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AE240 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180043CD0 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014D170 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801A0628 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AEF0C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 RegistryConfig; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  char *Src; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13[2]; // [rsp+30h] [rbp-1D8h] BYREF
  int v14[4]; // [rsp+50h] [rbp-1B8h] BYREF
  __int128 v15; // [rsp+60h] [rbp-1A8h] BYREF
  void *lpMem; // [rsp+70h] [rbp-198h] BYREF
  unsigned int v17; // [rsp+78h] [rbp-190h]
  int v18; // [rsp+7Ch] [rbp-18Ch]
  char v19; // [rsp+80h] [rbp-188h]
  void *v20[4]; // [rsp+90h] [rbp-178h] BYREF
  char *v21[40]; // [rsp+B0h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  *(_OWORD *)v13 = *(_OWORD *)&off_1802DBA98;
  *(_OWORD *)v14 = *(_OWORD *)&off_1802DBB78;
  std::wstring::wstring((char **)&lpMem, word_1802EF930, a3, a4);
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
                     (__int64)v21,
                     (__int64)&lpMem,
                     (__m128i *)v14,
                     (__m128i *)v13,
                     0);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(RegistryConfig, v20);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(v21, v6, v7, v8);
  std::wstring::_Tidy_deallocate((char **)&lpMem);
  if ( v20[2] )
  {
    lpMem = 0LL;
    v17 = 0;
    v18 = 0;
    v19 = 1;
    Src = (char *)v20;
    if ( v20[3] >= (void *)8 )
      Src = (char *)v20[0];
    v13[0] = (__int64)L"owner";
    v13[1] = 5LL;
    *(_QWORD *)v14 = &lpMem;
    v14[2] = 0;
    JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)&lpMem, 0, (__int64)v14, (char **)v13, Src);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v13,
      (__int64)lpMem,
      4LL * v17);
    v10 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)this, 12, (__int128 *)v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x362,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v10);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      std::wstring::_Tidy_deallocate((char **)v20);
      return v11;
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  std::wstring::_Tidy_deallocate((char **)v20);
  return 0LL;
}
