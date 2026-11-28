/*
 * XREFs of ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FD878
 * Callers:
 *     ??$make_shared@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FEC30 (--$make_shared@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VWerUpl.c)
 * Callees:
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180004BB0 (--0timed_mutex@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18006E118 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@V-$shared_ptr@VITriggerInst@Diagnostics@Micros.c)
 *     ??$?0AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@?$_Ref_count_obj@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAY0BG@$$CB_W@Z @ 0x1800F7F88 (--$-0AEBU_GUID@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@-$_Ref_cou.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F88AC (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F9168 (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FD800 (--$-0AEBU_GUID@@_JEAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Ref_count_obj@VETW.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::WerUploadTimesMetadata *__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  _QWORD *v2; // rcx
  std::_Ref_count_base *v3; // rax
  std::_Ref_count_base *v4; // rax
  char *v6; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-28h]
  __int128 v8[2]; // [rsp+48h] [rbp-20h] BYREF
  void *v9; // [rsp+88h] [rbp+20h] BYREF
  __int64 v10; // [rsp+90h] [rbp+28h] BYREF
  void *v11; // [rsp+98h] [rbp+30h]

  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *v2 = &Microsoft::Diagnostics::WerUploadTimesMetadata::`vftable';
  std::timed_mutex::timed_mutex((std::timed_mutex *)(v2 + 20));
  v9 = (char *)this + 320;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  std::_Deque_alloc<std::_Deque_base_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Alloc_proxy((_QWORD *)this + 40);
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 17;
  v8[0] = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderName;
  LOBYTE(v9) = 0;
  v10 = 0x400000000000LL;
  v11 = operator new(0xA0uLL);
  v3 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
                                 (__int64)v11,
                                 (int)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderGuid,
                                 &v10,
                                 &v9,
                                 v8);
  v6 = (char *)v3 + 16;
  v7 = v3;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 40,
    &v6);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v9 = operator new(0x98uLL);
  v4 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerDef>(
                                 (__int64)v9,
                                 (__int64)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderGuid,
                                 v8,
                                 (__int64)L"WerPayloadTransport");
  v6 = (char *)v4 + 16;
  v7 = v4;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 16,
    &v6);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return this;
}
