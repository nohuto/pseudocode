/*
 * XREFs of ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180225C10
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022790C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1802303E8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180017D08 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800768F8 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x180076DE4 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18007D59C (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180089054 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800BE990 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x1800BEB40 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800F2690 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180123424 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2,
        __int128 *a3)
{
  char v4; // r13
  unsigned int ResolvedUserSessionId; // r12d
  char v7; // r14
  _QWORD *XboxUsersForSession; // rbx
  __int16 v9; // bx
  const struct _GUID *v10; // rax
  __int64 *v11; // rax
  std::_Ref_count_base *v12; // rcx
  unsigned int *v13; // rdi
  unsigned int v14; // ebx
  __int64 *MsaIdentityProperty; // rax
  _QWORD *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  std::_Ref_count_base *v19; // rcx
  __int128 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  std::_Ref_count_base *v23; // rcx
  unsigned __int16 v24; // ax
  _QWORD *v25; // rdx
  __int64 v26; // r8
  __int64 *IdentityProperty; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  std::_Ref_count_base *v30; // rcx
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h]
  __int128 v33; // [rsp+50h] [rbp-B0h]
  __int128 v34; // [rsp+60h] [rbp-A0h]
  _QWORD v35[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v36[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v38; // [rsp+98h] [rbp-68h]
  __int128 v39; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-20h] BYREF
  std::_Ref_count_base *v44; // [rsp+E8h] [rbp-18h]
  __int64 v45[10]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD *v46; // [rsp+150h] [rbp+50h]

  v4 = a2;
  ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(this);
  v7 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(this, ResolvedUserSessionId);
  XboxUsersForSession = Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
                          (__int64)*(&xmmword_1803808A0 + 1),
                          v45,
                          ResolvedUserSessionId);
  if ( (_QWORD *)((char *)this + 496) != XboxUsersForSession )
  {
    std::vector<std::pair<std::wstring,long>>::_Tidy((__int64 *)this + 62);
    *((_QWORD *)this + 62) = *XboxUsersForSession;
    *((_QWORD *)this + 63) = XboxUsersForSession[1];
    *((_QWORD *)this + 64) = XboxUsersForSession[2];
    *XboxUsersForSession = 0LL;
    XboxUsersForSession[1] = 0LL;
    XboxUsersForSession[2] = 0LL;
  }
  std::vector<std::pair<std::wstring,long>>::_Tidy(v45);
  if ( (unsigned __int8)(*((_BYTE *)this + 272) - 1) > 2u )
  {
    v9 = dword_180380930;
    if ( v7 )
    {
      if ( (dword_180380930 & 0x20) != 0
        || (v10 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 56LL))(this),
            !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v10)) )
      {
        v13 = (unsigned int *)&unk_1802F0468;
        do
        {
          v14 = *v13;
          if ( *v13 != 4 )
          {
            MsaIdentityProperty = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, &v37, v14);
            v16 = (_QWORD *)((char *)this + 16 * v14 + 416);
            v17 = *MsaIdentityProperty;
            v18 = MsaIdentityProperty[1];
            *MsaIdentityProperty = 0LL;
            MsaIdentityProperty[1] = 0LL;
            *v16 = v17;
            v19 = (std::_Ref_count_base *)v16[1];
            v16[1] = v18;
            if ( v19 )
              std::_Ref_count_base::_Decref(v19);
            if ( v38 )
              std::_Ref_count_base::_Decref(v38);
          }
          ++v13;
        }
        while ( v13 != (unsigned int *)&unk_1802F047C );
        if ( *((_BYTE *)a3 + 16) )
        {
          v39 = *a3;
          v20 = &v39;
        }
        else
        {
          v31 = *((_DWORD *)this + 140);
          v32 = *((_QWORD *)this + 69);
          v20 = (__int128 *)&v31;
        }
        v40 = *v20;
        Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
          *((_QWORD *)*(&xmmword_180380840 + 1) + 8),
          v35,
          (__int64)&v40);
        v21 = v35[0];
        v4 = a2;
        if ( v35[0] )
        {
          v22 = *(_QWORD *)(v35[0] + 16LL);
          if ( v22 )
          {
            if ( *(_QWORD *)(v35[0] + 24LL) >= 8uLL )
              v21 = *(_QWORD *)v35[0];
            *(_QWORD *)&v33 = v21;
            *((_QWORD *)&v33 + 1) = v22;
            *(_OWORD *)v41 = v33;
            v24 = *(_WORD *)((char *)this + 273);
            v25 = (_QWORD *)((char *)this + 288);
            v26 = *((_QWORD *)this + 38);
            if ( *((_QWORD *)this + 39) >= 8uLL )
              v25 = (_QWORD *)*v25;
            *(_QWORD *)&v34 = v25;
            *((_QWORD *)&v34 + 1) = v26;
            v42 = v34;
            IdentityProperty = Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                                 (char *)(xmmword_180380800 + 480),
                                 &v43,
                                 1LL,
                                 (const char *)&v42,
                                 v24,
                                 (__m128i *)v41);
            v28 = *IdentityProperty;
            v29 = IdentityProperty[1];
            *IdentityProperty = 0LL;
            IdentityProperty[1] = 0LL;
            *((_QWORD *)this + 65) = v28;
            v30 = (std::_Ref_count_base *)*((_QWORD *)this + 66);
            *((_QWORD *)this + 66) = v29;
            if ( v30 )
              std::_Ref_count_base::_Decref(v30);
            if ( v44 )
              std::_Ref_count_base::_Decref(v44);
          }
          else
          {
            v46 = operator new(0x30uLL);
            v46[2] = 1;
            v46[3] = 1;
            *(_QWORD *)v46 = &std::_Ref_count_obj<std::wstring const>::`vftable';
            *((_QWORD *)v46 + 4) = 0LL;
            *((_QWORD *)v46 + 5) = 7LL;
            *((_WORD *)v46 + 8) = 0;
            *((_QWORD *)this + 65) = v46 + 4;
            v23 = (std::_Ref_count_base *)*((_QWORD *)this + 66);
            *((_QWORD *)this + 66) = v46;
            if ( v23 )
              std::_Ref_count_base::_Decref(v23);
          }
        }
        v12 = (std::_Ref_count_base *)v35[1];
        goto LABEL_34;
      }
      if ( (v9 & 0x1000) == 0 && (v9 & 8) != 0 )
      {
        v11 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)this, v36, 3);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          (_QWORD *)this + 58,
          v11);
        v12 = (std::_Ref_count_base *)v36[1];
LABEL_34:
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
      }
    }
    if ( v4 )
      Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        this,
        (struct Microsoft::Diagnostics::XTokenIdentityProvider *)(xmmword_180380800 + 600));
  }
}
