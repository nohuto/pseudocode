/*
 * XREFs of ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180177650
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801770D4 (--$-0$$V@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x180177218 (--$-0AEAVScriptNodeType@@@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEA.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003BDA4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AD8 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?4AEB_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x1801772DC (--$-4AEB_K$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::FilterFunction::DeferredWorkState *__fastcall Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState(
        Microsoft::Diagnostics::FilterFunction::DeferredWorkState *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 6) = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 6,
          1,
          0LL,
          0LL,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v2);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)((char *)this + 56));
  *(_DWORD *)this = 0;
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0>(
    (__int64)this + 8,
    &qword_1802F6C98);
  return this;
}
