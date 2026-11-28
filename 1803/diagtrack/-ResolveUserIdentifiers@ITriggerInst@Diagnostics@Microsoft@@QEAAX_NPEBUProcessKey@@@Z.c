/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x1801612C4
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x18017169C (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x1800803E0 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800D5CC8 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@XZ @ 0x18015F000 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@std@@YA-AV-.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015F82C (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x18015FDFC (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180160438 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801615EC (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180161828 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@VUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1801C98C0 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2,
        const struct ProcessKey *a3)
{
  unsigned int ResolvedUserSessionId; // r12d
  bool v7; // r14
  _QWORD *XboxUsersForSession; // rbx
  unsigned int *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 *MsaIdentityProperty; // rax
  __int64 v13; // rcx
  __int128 *v14; // rax
  __int64 *v15; // rax
  std::_Ref_count_base *v16; // rcx
  __int64 *IdentityProperty; // rax
  int v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 v19; // [rsp+40h] [rbp-51h]
  __int64 v20; // [rsp+48h] [rbp-49h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-41h]
  __int64 v22; // [rsp+58h] [rbp-39h]
  __int64 v23; // [rsp+60h] [rbp-31h] BYREF
  std::_Ref_count_base *v24; // [rsp+68h] [rbp-29h]
  __int128 v25; // [rsp+70h] [rbp-21h] BYREF
  __int128 v26; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v27[2]; // [rsp+90h] [rbp-1h] BYREF
  char v28; // [rsp+A0h] [rbp+Fh] BYREF
  std::_Ref_count_base *v29; // [rsp+A8h] [rbp+17h]
  _QWORD v30[3]; // [rsp+B0h] [rbp+1Fh] BYREF

  v22 = -2LL;
  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          *(&xmmword_1802D68A8 + 1),
                          v30,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 304) != XboxUsersForSession )
  {
    std::vector<ValueTypePair>::_Tidy((__int64)this + 304);
    *((_QWORD *)this + 38) = *XboxUsersForSession;
    *((_QWORD *)this + 39) = XboxUsersForSession[1];
    *((_QWORD *)this + 40) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<ValueTypePair>::_Tidy((__int64)v30);
  if ( (unsigned __int8)(*((_BYTE *)this + 48) - 1) > 2u )
  {
    if ( v7 && ((dword_1802D6908 & 0x20) != 0 || !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(this)) )
    {
      v9 = (unsigned int *)&unk_18024B760;
      v10 = 5LL;
      do
      {
        v11 = *v9;
        if ( (_DWORD)v11 != 4 )
        {
          MsaIdentityProperty = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v23, v11);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 2 * v11 + 28,
            MsaIdentityProperty);
          if ( v24 )
            std::_Ref_count_base::_Decref(v24);
        }
        ++v9;
        --v10;
      }
      while ( v10 );
      if ( a3 )
      {
        v25 = *(_OWORD *)a3;
        v14 = &v25;
      }
      else
      {
        v13 = *((_QWORD *)this + 45);
        v18 = *((_DWORD *)this + 92);
        v19 = v13;
        v14 = (__int128 *)&v18;
      }
      v26 = *v14;
      Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        *((_QWORD *)*(&xmmword_1802D6848 + 1) + 8),
        &v20,
        (__int64)&v26);
      if ( v20 )
      {
        if ( *(_QWORD *)(v20 + 16) )
        {
          IdentityProperty = (__int64 *)Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                                          (int)xmmword_1802D6808 + 480,
                                          (unsigned int)&v28,
                                          1,
                                          (int)this + 96,
                                          *(_WORD *)((char *)this + 49),
                                          v20);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 41,
            IdentityProperty);
          v16 = v29;
        }
        else
        {
          v15 = std::make_shared<std::wstring const,>(v27);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)this + 41,
            v15);
          v16 = (std::_Ref_count_base *)v27[1];
        }
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
      }
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
    }
    if ( a2 )
      Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::XTokenIdentityProvider *)(xmmword_1802D6808 + 600),
        ResolvedUserSessionId);
  }
}
