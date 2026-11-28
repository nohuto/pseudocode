/*
 * XREFs of ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020633C
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180205E60 (--$-0$$V@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x180205F04 (--$-0AEAVScriptNodeType@@@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEA.c)
 * Callees:
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153398 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x18017F260 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ??$?4AEB_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x180205FA8 (--$-4AEB_K$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::FilterFunction::DeferredWorkState *__fastcall Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState(
        Microsoft::Diagnostics::FilterFunction::DeferredWorkState *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
  *((_BYTE *)this + 40) = 0;
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>((_QWORD *)this + 6);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)((char *)this + 56));
  *(_DWORD *)this = 0;
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0>(
    (__int64)this + 8,
    &qword_180307FA8);
  return this;
}
