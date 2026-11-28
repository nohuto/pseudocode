/*
 * XREFs of ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180460400
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180460690 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     OpenEventW_0 @ 0x1800B059A (OpenEventW_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall WaitForEventIfPresent(const wchar_t *eventName, unsigned int maxMillisecondsWait)
{
  void *m_ptr; // rbx
  HANDLE v3; // rax
  HRESULT LastErrorFailHr; // edi
  DWORD v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > event; // [rsp+30h] [rbp+8h] BYREF

  m_ptr = 0LL;
  event.m_ptr = 0LL;
  v3 = OpenEventW_0(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &event,
      v3);
    m_ptr = event.m_ptr;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( LastErrorFailHr >= 0 )
  {
    v5 = WaitForSingleObjectEx(m_ptr, 0x7530u, 0);
    if ( v5 != 258 && v5 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x9D0u,
        "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
  }
  else if ( LastErrorFailHr != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x47u, "shell\\lib\\comtaskserverutil.cpp", LastErrorFailHr);
    goto LABEL_11;
  }
  LastErrorFailHr = 0;
LABEL_11:
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  return (unsigned int)LastErrorFailHr;
}
