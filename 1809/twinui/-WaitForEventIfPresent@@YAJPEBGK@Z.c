/*
 * XREFs of ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180445EFC
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180446174 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800682F0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180081178 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008D678 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     OpenEventW_0 @ 0x18009ED52 (OpenEventW_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall WaitForEventIfPresent(const unsigned __int16 *a1)
{
  HANDLE v1; // rbx
  wil::details *v2; // rax
  wil::details *v3; // rcx
  void *v4; // rdx
  signed int LastErrorFailHr; // edi
  DWORD v6; // eax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  hHandle = 0LL;
  v2 = (wil::details *)OpenEventW_0(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&hHandle,
      v2);
    v1 = hHandle;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  }
  if ( LastErrorFailHr >= 0 )
  {
    v6 = WaitForSingleObjectEx(v1, 0x7530u, 0);
    if ( v6 != 258 && v6 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2567LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v7);
      __debugbreak();
    }
  }
  else if ( LastErrorFailHr != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    goto LABEL_11;
  }
  LastErrorFailHr = 0;
LABEL_11:
  if ( v1 )
    wil::details::CloseHandle((wil::details *)v1, v4);
  return (unsigned int)LastErrorFailHr;
}
