/*
 * XREFs of _lambda_7751b186cf77d7639ffd634a65e58d49_::operator() @ 0x18010722C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_7751b186cf77d7639ffd634a65e58d49__&_::Run @ 0x180107210 (wil--details--functor_wrapper_void__lambda_7751b186cf77d7639ffd634a65e58d49__-_--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18010732C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall lambda_7751b186cf77d7639ffd634a65e58d49_::operator()(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax
  __int64 v3; // rdi
  HTHEME v4; // rax
  void *v5; // rcx
  HRESULT ThemeColor; // eax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int v10; // eax
  int pColor; // [rsp+20h] [rbp-28h]
  COLORREF SysColor; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  if ( !*((_QWORD *)*a1 + 27) )
    return;
  v3 = (__int64)v1 + 240;
  if ( !*((_QWORD *)v1 + 30) )
  {
    v4 = OpenThemeData(0LL, L"ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v3,
      v4);
    v1 = *a1;
  }
  v5 = (void *)*((_QWORD *)v1 + 30);
  if ( v5 )
  {
    ThemeColor = GetThemeColor(v5, 0, 0, 3803, &SysColor);
    if ( ThemeColor >= 0 )
      goto LABEL_6;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16A,
      (unsigned int)"shell\\shell32\\appcontrolhost.cpp",
      (const char *)(unsigned int)ThemeColor,
      pColor);
  }
  SysColor = GetSysColor(8);
LABEL_6:
  v7 = *a1;
  v8 = StrToID(*((_QWORD *)v7 + 27));
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  if ( Descendent )
  {
    v10 = DirectUI::Element::SetForegroundColor(Descendent, SysColor);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x172,
        (unsigned int)"shell\\shell32\\appcontrolhost.cpp",
        (const char *)(unsigned int)v10,
        pColor);
  }
}
