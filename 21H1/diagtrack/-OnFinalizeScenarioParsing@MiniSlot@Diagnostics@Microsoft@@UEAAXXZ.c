/*
 * XREFs of ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180222080
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180041954 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800FF820 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800FFB84 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x180149BDC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180152474 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801583C8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@0AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180220FC0 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802216B4 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMin.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180221F84 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180221FBC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::OnFinalizeScenarioParsing(char **this)
{
  int IsMiniContentPermitted; // edi
  int IsMiniPermitted; // esi
  char v4; // r14
  _QWORD *v5; // rax
  __int64 v6; // [rsp+50h] [rbp-81h]
  char v7; // [rsp+68h] [rbp-69h] BYREF
  bool v8; // [rsp+69h] [rbp-68h] BYREF
  char v9; // [rsp+6Ah] [rbp-67h] BYREF
  char v10; // [rsp+6Bh] [rbp-66h] BYREF
  int v11[4]; // [rsp+78h] [rbp-59h] BYREF
  int v12[4]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v13[32]; // [rsp+98h] [rbp-39h] BYREF
  char *v14; // [rsp+B8h] [rbp-19h]
  __int64 v15; // [rsp+C0h] [rbp-11h]
  bool *v16; // [rsp+C8h] [rbp-9h]
  __int64 v17; // [rsp+D0h] [rbp-1h]
  char *v18; // [rsp+D8h] [rbp+7h]
  __int64 v19; // [rsp+E0h] [rbp+Fh]
  bool *v20; // [rsp+E8h] [rbp+17h]
  __int64 v21; // [rsp+F0h] [rbp+1Fh]

  IsMiniContentPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted((Microsoft::Diagnostics::MiniSlot *)this);
  v7 = 0;
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802DA8B0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    (__int128 *)v11,
    (__int128 *)v12,
    (bool *)&v7);
  IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted((Microsoft::Diagnostics::MiniSlot *)this);
  v8 = 0;
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802DA8B0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_LOCAL_MACHINE, (__int128 *)v11, (__int128 *)v12, &v8);
  v4 = v7;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 72LL) )
  {
    v7 = v4;
    v9 = IsMiniContentPermitted;
    v10 = IsMiniPermitted;
    v20 = (bool *)&v7;
    v21 = 1LL;
    v18 = &v9;
    v19 = 1LL;
    v16 = &v8;
    v17 = 1LL;
    v14 = &v10;
    v15 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_18032C7A5,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  }
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802DA8B0;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    (__m128i *)v11,
    (__m128i *)v12,
    IsMiniPermitted,
    0);
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  *(_OWORD *)v11 = *(_OWORD *)&off_1802DA8B0;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    (__m128i *)v11,
    (__m128i *)v12,
    IsMiniContentPermitted,
    0);
  if ( v4 != (_BYTE)IsMiniContentPermitted )
  {
    if ( (_BYTE)IsMiniContentPermitted )
    {
      *(_QWORD *)v11 = L"tracing";
      *(_QWORD *)&v11[2] = 7LL;
      *(_QWORD *)v12 = L"utc";
      *(_QWORD *)&v12[2] = 3LL;
      Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        (__int64)qword_1803807D8,
        (__m128i *)v12,
        (__m128i *)v11,
        1u,
        2,
        0,
        0,
        0,
        0,
        v6,
        1);
    }
    else
    {
      *(_QWORD *)v12 = L"tracing";
      *(_QWORD *)&v12[2] = 7LL;
      *(_QWORD *)v11 = L"utc";
      *(_QWORD *)&v11[2] = 3LL;
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        (__int64)qword_1803807D8,
        (__m128i *)v11,
        (__m128i *)v12,
        0,
        0xAu);
    }
  }
  if ( (_BYTE)IsMiniPermitted )
  {
    *(_OWORD *)v11 = 0LL;
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
    *v5 = v5;
    v5[1] = v5;
    v5[2] = v5;
    *((_WORD *)v5 + 12) = 257;
    *(_QWORD *)v11 = v5;
    Microsoft::Diagnostics::MiniSlot::ParseDefinitions((__int64)this, v11);
    Microsoft::Diagnostics::MiniSlot::ParseTraceProperties((__int64)this, v11);
    Microsoft::Diagnostics::MiniSlot::ParseClusterProperties((__int64)this, v11);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>((char **)v11);
  }
  std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(this[145], this[146]);
  this[146] = this[145];
}
