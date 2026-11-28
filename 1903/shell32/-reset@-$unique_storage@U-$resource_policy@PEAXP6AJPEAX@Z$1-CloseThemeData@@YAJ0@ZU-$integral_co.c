/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FAFB4
 * Callers:
 *     _lambda_7751b186cf77d7639ffd634a65e58d49_::operator() @ 0x1800FAEBC (_lambda_7751b186cf77d7639ffd634a65e58d49_--operator().c)
 *     ?OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F1910 (-OnEvent@CCIDGroupControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CloseThemeData(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
