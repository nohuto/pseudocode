/*
 * XREFs of ??0CCoreKeyboardHandler@@IEAA@XZ @ 0x18008EE34
 * Callers:
 *     ?CreateInstance@CCoreKeyboardHandler@@SAJPEAPEAV1@@Z @ 0x18008F920 (-CreateInstance@CCoreKeyboardHandler@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180044CC0 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle_ea_180044CC0.c)
 */

// Hidden C++ exception states: #wind=4
CCoreKeyboardHandler *__fastcall CCoreKeyboardHandler::CCoreKeyboardHandler(CCoreKeyboardHandler *this)
{
  wil::details **v2; // rcx

  *(_QWORD *)this = &CCoreKeyboardHandler::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  v2 = (wil::details **)((char *)this + 16);
  *v2 = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    v2,
    0);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    (wil::details **)this + 3,
    0);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    (wil::details **)this + 4,
    1);
  return this;
}
