/*
 * XREFs of _lambda_7751b186cf77d7639ffd634a65e58d49_::operator() @ 0x18010260C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_7751b186cf77d7639ffd634a65e58d49__&___ptr64_::Run @ 0x1801025F0 (wil--details--functor_wrapper_void__lambda_7751b186cf77d7639ffd634a65e58d49__-___ptr64_--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180102704 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall lambda_7751b186cf77d7639ffd634a65e58d49_::operator()(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax
  HTHEME v3; // rax
  void *v4; // rcx
  HRESULT ThemeColor; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  if ( !*((_QWORD *)*a1 + 27) )
    return;
  if ( !*((_QWORD *)v1 + 30) )
  {
    v3 = OpenThemeData(0LL, L"ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (char *)*a1 + 240,
      v3);
    v1 = *a1;
  }
  v4 = (void *)*((_QWORD *)v1 + 30);
  if ( v4 )
  {
    ThemeColor = GetThemeColor(v4, 0, 0, 3803, &pColor);
    if ( ThemeColor >= 0 )
      goto LABEL_6;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"shell\\shell32\\appcontrolhost.cpp",
      (const char *)(unsigned int)ThemeColor);
  }
  pColor = GetSysColor(8);
LABEL_6:
  v6 = StrToID(*((_QWORD *)*a1 + 27));
  Descendent = DirectUI::Element::FindDescendent(*a1, v6);
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x172,
        (__int64)"shell\\shell32\\appcontrolhost.cpp",
        (const char *)(unsigned int)v8);
  }
}
