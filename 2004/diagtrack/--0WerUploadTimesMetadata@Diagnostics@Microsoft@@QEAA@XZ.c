/*
 * XREFs of ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E021C
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E0668 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800F126C (--0-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x180131780 (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180159DCC (--0timed_mutex@std@@QEAA@XZ.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1801DF348 (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF960 (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1801E00A0 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JEAEAV-$basic_string_view@_WU-$c.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BE@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0BE@$$CB_W@Z @ 0x1801E0158 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_string__ea_1801E0158.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::WerUploadTimesMetadata *__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __m128i v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v10; // [rsp+48h] [rbp-8h]
  char v11; // [rsp+78h] [rbp+28h] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF

  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *v2 = &Microsoft::Diagnostics::WerUploadTimesMetadata::`vftable';
  std::timed_mutex::timed_mutex((std::timed_mutex *)(v2 + 20));
  std::queue<unsigned __int64>::queue<unsigned __int64,std::deque<unsigned __int64>>((_QWORD *)this + 40);
  *((_BYTE *)this + 12) = 1;
  *((_DWORD *)this + 2) = 17;
  v8 = *(__m128i *)&Microsoft::Diagnostics::EventBasedMetadata::k_windowsErrorReportingProviderName;
  v11 = 0;
  v12 = 0x400000000000LL;
  v4 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,__int64,unsigned char,std::wstring_view &>(
         &v9,
         v3,
         &v12,
         &v11,
         (__int128 *)v8.m128i_i8);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64 *)this + 5,
    v4);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  v6 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[20]>(
         &v9,
         v5,
         &v8);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    (__int64)this + 16,
    v6);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return this;
}
