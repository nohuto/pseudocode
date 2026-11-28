/*
 * XREFs of ??0DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE9C
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012AA84 (--$-0$$V@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002D49C (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002D964 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?4AEB_K$0A@@?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x18012D38C (--$-4AEB_K$0A@@-$variant@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::FilterFunction::DeferredWorkState *__fastcall Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState(
        Microsoft::Diagnostics::FilterFunction::DeferredWorkState *this)
{
  char *v2; // rdi
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (char *)this + 8;
  memset_0((char *)this + 8, 0, 0x20uLL);
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 7LL;
  *(_WORD *)v2 = 0;
  v2[32] = 0;
  *((_QWORD *)this + 6) = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 48,
          1,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x163D,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::FilterFunction::DeferredWorkState *)((char *)this + 56));
  *(_DWORD *)this = 0;
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0>(v2, &unk_180247F00);
  return this;
}
