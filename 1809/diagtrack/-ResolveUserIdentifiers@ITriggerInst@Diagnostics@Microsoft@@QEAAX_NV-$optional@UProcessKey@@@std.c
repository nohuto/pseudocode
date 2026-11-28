/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B344C
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A6F4C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x1801C5AA0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013B78 (-IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013E14 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014324 (-ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Move_from@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x18001C6EC (-_Move_from@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180052620 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180099F44 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FCD50 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@XZ @ 0x1801B1098 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@YA-.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801B1D24 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B23A4 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801B38E0 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1801B3B2C (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180227E94 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2,
        __int128 *a3)
{
  unsigned int ResolvedUserSessionId; // r12d
  bool v7; // r14
  _QWORD *XboxUsersForSession; // rsi
  __int64 *v9; // rax
  unsigned int *v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 *MsaIdentityProperty; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  char **v17; // rcx
  char *v18; // rcx
  __int64 v19; // rax
  __int64 *IdentityProperty; // rax
  __int128 v21; // [rsp+48h] [rbp-19h] BYREF
  __int128 v22; // [rsp+58h] [rbp-9h] BYREF
  __int128 v23; // [rsp+68h] [rbp+7h] BYREF
  char *v24[4]; // [rsp+78h] [rbp+17h] BYREF
  char v25; // [rsp+C8h] [rbp+67h] BYREF

  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          xmmword_180345010,
                          v24,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 304) != XboxUsersForSession )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)this + 38);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>::_Move_from(
      (_QWORD *)this + 38,
      XboxUsersForSession);
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v24);
  if ( !Microsoft::Diagnostics::IAsimovEvent::ShouldDropUserIdentifiers(this) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v25, 0);
    if ( !v7 )
      goto LABEL_26;
    if ( (v25 & 0x20) != 0 || !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
    {
      v10 = (unsigned int *)&unk_1802CC3D8;
      v11 = 5LL;
      do
      {
        v12 = *v10;
        if ( (_DWORD)v12 != 4 )
        {
          MsaIdentityProperty = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v22, v12);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 2 * v12 + 28,
            MsaIdentityProperty);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v22);
        }
        ++v10;
        --v11;
      }
      while ( v11 );
      if ( *((_BYTE *)a3 + 16) )
      {
        v22 = *a3;
      }
      else
      {
        LODWORD(v21) = *((_DWORD *)this + 92);
        *((_QWORD *)&v21 + 1) = *((_QWORD *)this + 45);
        v22 = v21;
      }
      v21 = v22;
      Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        *((_QWORD *)xmmword_180344FB0 + 8),
        &v22,
        (__int64)&v21);
      v14 = v22;
      if ( (_QWORD)v22 )
      {
        v15 = *(_QWORD *)(v22 + 16);
        if ( v15 )
        {
          if ( *(_QWORD *)(v22 + 24) >= 8uLL )
            v14 = *(_QWORD *)v22;
          *(_QWORD *)&v21 = v14;
          *((_QWORD *)&v21 + 1) = v15;
          v23 = v21;
          v18 = (char *)this + 96;
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v18 = (char *)*((_QWORD *)this + 12);
          v19 = *((_QWORD *)this + 14);
          *(_QWORD *)&v21 = v18;
          *((_QWORD *)&v21 + 1) = v19;
          IdentityProperty = (__int64 *)Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                                          (int)qword_180344F68 + 480,
                                          (unsigned int)v24,
                                          1,
                                          (unsigned int)&v21,
                                          *(_WORD *)((char *)this + 49),
                                          (__int64)&v23);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 41,
            IdentityProperty);
          v17 = v24;
        }
        else
        {
          v16 = std::make_shared<std::wstring const,>(&v21);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 41,
            v16);
          v17 = (char **)&v21;
        }
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v17);
      }
    }
    else
    {
      if ( !Microsoft::Diagnostics::AuthorizationInfo::IsProcessorMode((Microsoft::Diagnostics::AuthorizationInfo *)&v25) )
        goto LABEL_26;
      v9 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v22, 3);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)this + 34,
        v9);
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v22);
LABEL_26:
    if ( a2 )
      Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::XTokenIdentityProvider *)(qword_180344F68 + 600),
        ResolvedUserSessionId);
  }
}
