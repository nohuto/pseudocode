/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1880
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B513C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@_N@Z @ 0x1801CC010 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180013C80 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014414 (-ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Move_from@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x18001C198 (-_Move_from@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18004C5EC (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005CC90 (-IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180063400 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180090A9C (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FE3A4 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@XZ @ 0x1801AF4E8 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@YA-.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801B0194 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B07B8 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801B1D1C (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1801B1F68 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180247F54 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2,
        __int128 *a3)
{
  unsigned int ResolvedUserSessionId; // r12d
  bool v7; // r14
  _QWORD *XboxUsersForSession; // rsi
  const struct _GUID *v9; // rax
  __int64 *v10; // rax
  WCHAR *v11; // rcx
  unsigned int *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 *MsaIdentityProperty; // rax
  __int128 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 *v19; // rax
  _QWORD *v20; // rcx
  char *v21; // rcx
  __int64 v22; // rax
  __int64 *IdentityProperty; // rax
  _QWORD v24[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v25; // [rsp+48h] [rbp-C0h]
  __int128 v26; // [rsp+58h] [rbp-B0h]
  _QWORD v27[3]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR v28[8]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR v29[8]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v32[3]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v33; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v34; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v35[16]; // [rsp+F8h] [rbp-10h] BYREF
  char *v36[4]; // [rsp+108h] [rbp+0h] BYREF
  int v37; // [rsp+158h] [rbp+50h] BYREF

  v27[2] = -2LL;
  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          xmmword_180386410,
                          v36,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 496) != XboxUsersForSession )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)this + 62);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>::_Move_from(
      (_QWORD *)this + 62,
      XboxUsersForSession);
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v36);
  if ( !Microsoft::Diagnostics::IAsimovEvent::ShouldDropUserIdentifiers(this) )
  {
    v37 = dword_180386498;
    if ( !v7 )
      goto LABEL_27;
    if ( (dword_180386498 & 0x20) != 0
      || (v9 = (const struct _GUID *)(*(__int64 (**)(void))(*(_QWORD *)this + 56LL))(),
          !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v9)) )
    {
      v12 = (unsigned int *)&unk_1802FF6D8;
      v13 = 5LL;
      do
      {
        v14 = *v12;
        if ( (_DWORD)v14 != 4 )
        {
          MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(
                                             (__int64)this,
                                             v29,
                                             v14);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 2 * v14 + 52,
            MsaIdentityProperty);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v29);
        }
        ++v12;
        --v13;
      }
      while ( v13 );
      if ( *((_BYTE *)a3 + 16) )
      {
        v30 = *a3;
        v16 = &v30;
      }
      else
      {
        LODWORD(v24[0]) = *((_DWORD *)this + 140);
        v24[1] = *((_QWORD *)this + 69);
        v16 = (__int128 *)v24;
      }
      v31 = *v16;
      Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        *((_QWORD *)xmmword_1803863B0 + 8),
        v27,
        (__int64)&v31);
      v17 = v27[0];
      if ( v27[0] )
      {
        v18 = *(_QWORD *)(v27[0] + 16LL);
        if ( v18 )
        {
          if ( *(_QWORD *)(v27[0] + 24LL) >= 8uLL )
            v17 = *(_QWORD *)v27[0];
          *(_QWORD *)&v25 = v17;
          *((_QWORD *)&v25 + 1) = v18;
          v33 = v25;
          v21 = (char *)this + 288;
          if ( *((_QWORD *)this + 39) >= 8uLL )
            v21 = (char *)*((_QWORD *)this + 36);
          v22 = *((_QWORD *)this + 38);
          *(_QWORD *)&v26 = v21;
          *((_QWORD *)&v26 + 1) = v22;
          v34 = v26;
          IdentityProperty = (__int64 *)Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                                          (int)qword_180386368 + 480,
                                          (unsigned int)v35,
                                          1,
                                          (unsigned int)&v34,
                                          *(_WORD *)((char *)this + 273),
                                          (__int64)&v33);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 65,
            IdentityProperty);
          v20 = v35;
        }
        else
        {
          v19 = std::make_shared<std::wstring const,>(v32);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 65,
            v19);
          v20 = v32;
        }
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v20);
      }
      v11 = (WCHAR *)v27;
    }
    else
    {
      if ( !Microsoft::Diagnostics::AuthorizationInfo::IsProcessorMode((Microsoft::Diagnostics::AuthorizationInfo *)&v37) )
        goto LABEL_27;
      v10 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, v28, 3);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)this + 58,
        v10);
      v11 = v28;
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
LABEL_27:
    if ( a2 )
      Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::XTokenIdentityProvider *)(qword_180386368 + 600),
        ResolvedUserSessionId);
  }
}
