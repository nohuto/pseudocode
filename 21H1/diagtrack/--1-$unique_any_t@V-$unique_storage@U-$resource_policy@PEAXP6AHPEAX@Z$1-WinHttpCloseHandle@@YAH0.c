/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801548B0
 * Callers:
 *     _Microsoft::Diagnostics::HttpConnection::HttpConnection_::_1_::dtor$3 @ 0x1802AEA5F (_Microsoft--Diagnostics--HttpConnection--HttpConnection_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$5 @ 0x1802AF3CC (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$3 @ 0x1802B1281 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return WinHttpCloseHandle(v1);
  return result;
}
