/*
 * XREFs of ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104568
 * Callers:
 *     ??$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FFE48 (--$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@?$_Ref_count_obj@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAY0BG@$$CB_W@Z @ 0x1800F9500 (--$-0AEBU_GUID@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@-$_Ref_cou.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F9F10 (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1800FA0BC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *__fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this)
{
  _QWORD *v2; // rdx
  __int64 v3; // rax
  std::_Ref_count_base *v5[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+50h] [rbp-10h]
  void *v8; // [rsp+88h] [rbp+28h] BYREF
  int v9; // [rsp+90h] [rbp+30h] BYREF

  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::`vftable';
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 2) = 13;
  *(_OWORD *)v5 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName;
  LOBYTE(v8) = 5;
  v9 = 1;
  v2 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
         &v6,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
         &v9,
         &v8,
         (__int128 *)v5);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (_QWORD *)this + 5,
    v2);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v8 = operator new(0x98uLL);
  v3 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>(
         (__int64)v8,
         (__int64)&Microsoft::Diagnostics::EventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
         (__int128 *)v5,
         (__int64)L"WTMDisplaySession");
  v5[0] = (std::_Ref_count_base *)(v3 + 16);
  v5[1] = (std::_Ref_count_base *)v3;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (_QWORD *)this + 2,
    v5);
  if ( v5[1] )
    std::_Ref_count_base::_Decref(v5[1]);
  return this;
}
