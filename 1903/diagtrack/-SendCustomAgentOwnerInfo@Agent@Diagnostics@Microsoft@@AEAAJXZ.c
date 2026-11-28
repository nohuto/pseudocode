/*
 * XREFs of ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BC92C
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BB8C0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B1188 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800B1C18 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B21D4 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BC89C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  int v12[4]; // [rsp+40h] [rbp-1E8h] BYREF
  __int128 v13; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v14; // [rsp+70h] [rbp-1B8h]
  char v15; // [rsp+78h] [rbp-1B0h] BYREF
  void *lpMem; // [rsp+88h] [rbp-1A0h] BYREF
  __int64 v17; // [rsp+90h] [rbp-198h]
  char v18; // [rsp+98h] [rbp-190h]
  _QWORD v19[5]; // [rsp+A8h] [rbp-180h] BYREF
  _BYTE v20[320]; // [rsp+D0h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v14 = -2LL;
  try
  {
    std::wstring::wstring((char *)&lpMem, &pwsz);
    *(_OWORD *)v12 = *(_OWORD *)&off_18029B168;
    v13 = *(_OWORD *)&off_18029B1D8;
    v2 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
           (__int64)v20,
           (__int64)&lpMem,
           &v13,
           (__int128 *)v12,
           0);
    Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(v2, (__int64)v19);
    Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v20,
      v3,
      v4,
      v5);
    std::wstring::_Tidy_deallocate((__int64)&lpMem);
    if ( v19[2] )
    {
      lpMem = 0LL;
      v17 = 0LL;
      v18 = 1;
      v6 = v19;
      if ( v19[3] >= 8uLL )
        v6 = (_QWORD *)v19[0];
      *(_QWORD *)v12 = L"owner";
      *(_QWORD *)&v12[2] = 5LL;
      *(_QWORD *)&v13 = &lpMem;
      DWORD2(v13) = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)v6 + v7) );
      JsonBuilder::AddValue(
        (unsigned int)&lpMem,
        (unsigned int)&v15,
        0,
        (unsigned int)&v13,
        (__int64)v12,
        245,
        2 * v7,
        (__int64)v6);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        (__int64 *)v12,
        (__int64)lpMem,
        4LL * (unsigned int)v17);
      v8 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)this, 12, (__int128 *)v12);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v8);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::wstring::_Tidy_deallocate((__int64)v19);
        return v9;
      }
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
    std::wstring::_Tidy_deallocate((__int64)v19);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x311,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v10);
  }
  return result;
}
