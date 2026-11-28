/*
 * XREFs of ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NK@Z @ 0x180088978
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801DC84C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::wait(
        wil **a1,
        __int64 a2,
        unsigned int a3)
{
  return wil::handle_wait(*a1, (void *)0x7530, a3);
}
