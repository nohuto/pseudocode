/*
 * XREFs of ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180041960
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040730 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800DB1F0 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800FF5C0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1801006F4 (-GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180111354 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEB_KU_Not_a_node_tag@1@@Z @ 0x180129468 (--$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$alloc.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x18019E59C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$06@std@@3@Z @ 0x18019F040 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ @ 0x18019F75C (-clear@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D4CB0 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
bool __fastcall Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
        Microsoft::Diagnostics::EventBlockCache *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx
  __int64 v6; // r10
  _QWORD *v7; // r9
  _QWORD *v8; // rax
  unsigned __int64 v9; // r11
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rax
  const struct _GUID *v14; // rax
  int EventHash; // r15d
  __int64 v16; // r14
  bool v17; // bl
  char v18; // r13
  _QWORD *v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  unsigned int *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // ecx
  unsigned int *v26; // rcx
  __int64 v27; // r9
  ULONGLONG TickCount64; // r15
  int v29; // eax
  __int64 v30; // r8
  int v31; // eax
  int v32; // eax
  unsigned int UserDataCount; // [rsp+20h] [rbp-E0h]
  int UserDataCounta; // [rsp+20h] [rbp-E0h]
  unsigned int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  char v37; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  unsigned int v40; // [rsp+60h] [rbp-A0h]
  unsigned __int64 Signature; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  __int128 v43; // [rsp+80h] [rbp-80h]
  _QWORD v44[3]; // [rsp+90h] [rbp-70h] BYREF
  char v45; // [rsp+A8h] [rbp-58h]
  __int128 v46; // [rsp+B0h] [rbp-50h]
  _BYTE v47[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v48[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  _QWORD v51[71]; // [rsp+100h] [rbp+0h] BYREF
  char v52; // [rsp+33Dh] [rbp+23Dh]
  void **v53; // [rsp+340h] [rbp+240h]
  void **v54; // [rsp+448h] [rbp+348h]
  char *v55; // [rsp+458h] [rbp+358h] BYREF
  char *v56; // [rsp+498h] [rbp+398h] BYREF
  void *UserData; // [rsp+510h] [rbp+410h] BYREF
  int v58; // [rsp+518h] [rbp+418h]
  int v59; // [rsp+51Ch] [rbp+41Ch]
  void *v60; // [rsp+520h] [rbp+420h]
  int v61; // [rsp+528h] [rbp+428h]
  int v62; // [rsp+52Ch] [rbp+42Ch]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  if ( !(_BYTE)word_180385B2A )
  {
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)0x15,
      UserDataCount);
    JUMPOUT(0x180042040LL);
  }
  v48[0] = a2;
  v48[1] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v49[0]) = 0;
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2) != *(_OWORD *)&s_3ptelGroupId )
  {
    if ( !*((_DWORD *)this + 2)
      || (v14 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2),
          !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v14)) )
    {
      std::wstring::_Tidy_deallocate(v49);
      return 1;
    }
    EventHash = Microsoft::Diagnostics::EventBlockCache::GetEventHash(a2);
    v16 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
    v39 = v16;
    v17 = (*((_BYTE *)a2 + 572) & 0x40) != 0;
    v35 = 0;
    v36 = 0;
    if ( *((_QWORD *)this + 5) )
    {
      v18 = 0;
    }
    else
    {
      v18 = 1;
      if ( *(_DWORD *)&CallbackContext > 3u && (qword_18037D248 & 1) != 0 && (qword_18037D250 & 1) == qword_18037D250 )
      {
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 3;
        EventDescriptor.Keyword = 1LL;
        UserData = off_18037D240;
        v58 = *(unsigned __int16 *)off_18037D240;
        v59 = 2;
        v60 = &unk_180326810;
        v61 = 35;
        v62 = 1;
        v40 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( !*((_BYTE *)this + 640) )
      {
        *((_BYTE *)this + 640) = 1;
        *(_QWORD *)&v43 = L"EventBlockCache_AllowListEmpty";
        *((_QWORD *)&v43 + 1) = 30LL;
        v46 = v43;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v51,
          0,
          0,
          0,
          0);
        v51[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
        v53 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
        v52 |= 0x10u;
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v51);
        std::wstring::_Tidy_deallocate(&v56);
        v54 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate(&v55);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v51);
      }
      v16 = v39;
    }
    v19 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                   + 16);
    v20 = v19[2];
    if ( v19[3] >= 8uLL )
      v19 = (_QWORD *)*v19;
    v44[0] = v19;
    v44[1] = v20;
    Microsoft::Diagnostics::EventBlockCache::EvaluateBlockReasons(
      (_DWORD)this,
      EventHash,
      (unsigned int)v48,
      v17,
      v16,
      (__int64)v44,
      (__int64)&v35);
    v21 = v35;
    if ( (v35 & 0x20) != 0 )
    {
      v21 = v35 & 0xFFFFFFDF;
      v35 &= ~0x20u;
    }
    v22 = &v35;
    v23 = 0LL;
    v24 = 4LL;
    if ( &v35 > (unsigned int *)&v36 )
      v24 = 0LL;
    do
    {
      v23 += byte_180301B50[*(unsigned __int8 *)v22];
      v22 = (unsigned int *)((char *)v22 + 1);
    }
    while ( (char *)v22 - (char *)&v35 != v24 );
    if ( v23 != 1 )
      goto LABEL_42;
    v25 = v21 & 4;
    if ( (v21 & 4) == 0 && (v21 & 0x20) == 0 )
      goto LABEL_42;
    v21 = v35;
    if ( (dword_180385B10 & 8) == 0 )
      goto LABEL_42;
    if ( v25 )
    {
      v21 = v35 & 0xFFFFFFFB;
      v36 |= 4u;
    }
    else
    {
      if ( (v35 & 0x20) == 0 )
        goto LABEL_42;
      v21 = v35 & 0xFFFFFFDF;
      v36 |= 0x20u;
    }
    v35 = v21;
LABEL_42:
    v26 = &v35;
    v27 = 0LL;
    do
    {
      v27 += byte_180301B50[*(unsigned __int8 *)v26];
      v26 = (unsigned int *)((char *)v26 + 1);
    }
    while ( (char *)v26 - (char *)&v35 != v24 );
    if ( v27 == 2 && (v21 & 4) != 0 && (v21 & 0x20) != 0 )
    {
      v21 = v35;
      if ( (dword_180385B10 & 8) != 0 )
      {
        v21 = v35 & 0xFFFFFFDB;
        v36 |= 0x24u;
      }
    }
    if ( (v21 || v36) && !v18 && ((*((_DWORD *)this + 2) - 1) & 0xFFFFFFFD) == 0 )
    {
      Signature = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v48);
      TickCount64 = GetTickCount64();
      v44[2] = (char *)this + 536;
      v45 = 0;
      v29 = _Mtx_lock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
      if ( v29 )
      {
        std::_Throw_C_error(v29);
        __debugbreak();
      }
      v45 = 1;
      if ( TickCount64 > *((_QWORD *)this + 79) + 86400000LL )
      {
        std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::clear((char *)this + 616);
        *((_QWORD *)this + 79) = TickCount64;
      }
      if ( *((_QWORD *)this + 78) < 0x186A0uLL )
      {
        LOBYTE(UserDataCounta) = v37;
        std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 const &,std::_Not_a_node_tag>(
          (char *)this + 616,
          v47,
          v30,
          &Signature,
          UserDataCounta);
        v32 = _Mtx_unlock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
        if ( v32 )
          std::_Throw_C_error(v32);
        if ( v47[8] )
          Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v39, v48, v21, v36);
      }
      else
      {
        v31 = _Mtx_unlock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
        if ( v31 )
          std::_Throw_C_error(v31);
      }
    }
    if ( *((_DWORD *)this + 2) == 1 || v18 && *((_BYTE *)this + 641) )
    {
      std::wstring::_Tidy_deallocate(v49);
      return 1;
    }
    else
    {
      std::wstring::_Tidy_deallocate(v49);
      return v21 == 0;
    }
  }
  v4 = Microsoft::Diagnostics::EventSignatureBuilder::GetSignature((Microsoft::Diagnostics::EventSignatureBuilder *)v48);
  v38 = v4;
  v5 = 16
     * ((0x100000001B3LL
       * (HIBYTE(v4) ^ (0x100000001B3LL
                      * (BYTE6(v4) ^ (0x100000001B3LL
                                    * (BYTE5(v4) ^ (0x100000001B3LL
                                                  * (BYTE4(v4) ^ (0x100000001B3LL
                                                                * (BYTE3(v4) ^ (0x100000001B3LL
                                                                              * (BYTE2(v4) ^ (0x100000001B3LL
                                                                                            * (BYTE1(v4) ^ (0x100000001B3LL * ((unsigned __int8)v4 ^ 0xCBF29CE484222325uLL)))))))))))))))) & *((_QWORD *)this + 57));
  v6 = *((_QWORD *)this + 54);
  v7 = *(_QWORD **)(v6 + v5);
  v8 = v7;
  v9 = v5 + 8;
  v10 = (_QWORD *)*((_QWORD *)this + 52);
  while ( 1 )
  {
    v11 = v7 == v10 ? (_QWORD *)*((_QWORD *)this + 52) : **(_QWORD ***)(v9 + v6);
    if ( v8 == v11 )
      break;
    if ( v8[2] == v4 )
      goto LABEL_11;
    v8 = (_QWORD *)*v8;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 52);
LABEL_11:
  if ( v8 == v10 )
  {
    v12 = Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(a2);
    Microsoft::Diagnostics::EventBlockCache::ReportBlockedEvent(this, a2, v12, v48, 64, 0);
    std::wstring::_Tidy_deallocate(v49);
    return 0;
  }
  else
  {
    std::wstring::_Tidy_deallocate(v49);
    return 1;
  }
}
