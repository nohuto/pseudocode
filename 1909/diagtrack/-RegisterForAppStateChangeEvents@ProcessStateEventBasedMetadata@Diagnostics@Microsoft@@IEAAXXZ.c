/*
 * XREFs of ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800FE484
 * Callers:
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FA2F0 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18020C480 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@?$_Ref_count_obj@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAY0BG@$$CB_W@Z @ 0x1800F9500 (--$-0AEBU_GUID@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@-$_Ref_cou.c)
 *     ??$?0AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x1800F9588 (--$-0AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F9F10 (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1800FA0BC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$ch.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x1800FA15C (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  const void *v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  const void *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // r8
  const void *v16; // rdx
  std::_Ref_count_base *v17[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-10h]
  void *v20; // [rsp+80h] [rbp+20h] BYREF
  void *v21; // [rsp+88h] [rbp+28h] BYREF

  v2 = (_QWORD *)((char *)this + 40);
  LOBYTE(v20) = 4;
  v21 = operator new(0xA0uLL);
  v3 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
         (__int64)v21,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelProcessProviderGuid,
         &`Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents'::`2'::k_wineventKeywordEnableProcessTracingCallbacks,
         &v20,
         (__int64)L"Microsoft-Windows-Kernel-Process");
  v17[0] = (std::_Ref_count_base *)(v3 + 16);
  v17[1] = (std::_Ref_count_base *)v3;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    v2,
    v17);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  *(_OWORD *)v17 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderName;
  LOBYTE(v20) = 0;
  LODWORD(v21) = 2;
  v4 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
         &v18,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
         &v21,
         &v20,
         (__int128 *)v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    v2,
    v4);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  v6 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
         &v18,
         v5,
         (__int128 *)v17,
         (__int64)L"ProcessStarted");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (_QWORD *)this + 2,
    v6);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  v7 = *(_QWORD **)(*((_QWORD *)this + 3) - 16LL);
  v8 = v7 + 2;
  if ( v7[5] >= 8uLL )
    v8 = (const void *)v7[2];
  std::wstring::assign((char *)this + 64, v8, v7[4]);
  v10 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
          &v18,
          v9,
          (__int128 *)v17,
          (__int64)L"AppStateChange");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (_QWORD *)this + 2,
    v10);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  v11 = *(_QWORD **)(*((_QWORD *)this + 3) - 16LL);
  v12 = v11 + 2;
  if ( v11[5] >= 8uLL )
    v12 = (const void *)v11[2];
  std::wstring::assign((char *)this + 96, v12, v11[4]);
  *(_OWORD *)v17 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderName;
  LOBYTE(v20) = 1;
  LODWORD(v21) = 16;
  v13 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
          &v18,
          (int)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
          &v21,
          &v20,
          (__int128 *)v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    v2,
    v13);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  v20 = operator new(0x98uLL);
  v14 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>(
          (__int64)v20,
          (__int64)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
          (__int128 *)v17,
          (__int64)L"UserAccountIdMetadata");
  v17[0] = (std::_Ref_count_base *)(v14 + 16);
  v17[1] = (std::_Ref_count_base *)v14;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (_QWORD *)this + 2,
    v17);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  v15 = *(_QWORD **)(*((_QWORD *)this + 3) - 16LL);
  v16 = v15 + 2;
  if ( v15[5] >= 8uLL )
    v16 = (const void *)v15[2];
  std::wstring::assign((char *)this + 128, v16, v15[4]);
}
