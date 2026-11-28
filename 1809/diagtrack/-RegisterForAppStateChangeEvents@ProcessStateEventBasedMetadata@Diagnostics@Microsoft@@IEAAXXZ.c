/*
 * XREFs of ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800FCE30
 * Callers:
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F8DE4 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801FDCC4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@?$_Ref_count_obj@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAY0BG@$$CB_W@Z @ 0x1800F7F88 (--$-0AEBU_GUID@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@-$_Ref_cou.c)
 *     ??$?0AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x1800F8010 (--$-0AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F88AC (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1800F8B5C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$ch.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x1800F8BFC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx
  __int64 v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  const void *v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  const void *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // r8
  const void *v15; // rdx
  std::_Ref_count_base *v16[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-10h]
  void *v19; // [rsp+80h] [rbp+20h] BYREF
  void *v20; // [rsp+88h] [rbp+28h] BYREF

  LOBYTE(v19) = 4;
  v20 = operator new(0xA0uLL);
  v2 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
         (__int64)v20,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelProcessProviderGuid,
         `Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents'::`2'::k_wineventKeywordEnableProcessTracingCallbacks,
         &v19,
         (__int64)L"Microsoft-Windows-Kernel-Process");
  v16[0] = (std::_Ref_count_base *)(v2 + 16);
  v16[1] = (std::_Ref_count_base *)v2;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 40,
    v16);
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  *(_OWORD *)v16 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderName;
  LOBYTE(v19) = 0;
  LODWORD(v20) = 2;
  v3 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
         &v17,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
         &v20,
         &v19,
         (__int128 *)v16);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 40,
    v3);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v5 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
         &v17,
         v4,
         (__int128 *)v16,
         (__int64)L"ProcessStarted");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 16,
    v5);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v6 = *(_QWORD **)(*((_QWORD *)this + 3) - 16LL);
  v7 = v6 + 2;
  if ( v6[5] >= 8uLL )
    v7 = (const void *)v6[2];
  std::wstring::assign((char *)this + 64, v7, v6[4]);
  v9 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
         &v17,
         v8,
         (__int128 *)v16,
         (__int64)L"AppStateChange");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 16,
    v9);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v10 = *(_QWORD **)(*((_QWORD *)this + 3) - 16LL);
  v11 = v10 + 2;
  if ( v10[5] >= 8uLL )
    v11 = (const void *)v10[2];
  std::wstring::assign((char *)this + 96, v11, v10[4]);
  *(_OWORD *)v16 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderName;
  LOBYTE(v19) = 1;
  LODWORD(v20) = 16;
  v12 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
          &v17,
          (int)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
          &v20,
          &v19,
          (__int128 *)v16);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 40,
    v12);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v19 = operator new(0x98uLL);
  v13 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>(
          (__int64)v19,
          (__int64)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
          (__int128 *)v16,
          (__int64)L"UserAccountIdMetadata");
  v16[0] = (std::_Ref_count_base *)(v13 + 16);
  v16[1] = (std::_Ref_count_base *)v13;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 16,
    v16);
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  v14 = *(_QWORD **)(*((_QWORD *)this + 3) - 16LL);
  v15 = v14 + 2;
  if ( v14[5] >= 8uLL )
    v15 = (const void *)v14[2];
  std::wstring::assign((char *)this + 128, v15, v14[4]);
}
