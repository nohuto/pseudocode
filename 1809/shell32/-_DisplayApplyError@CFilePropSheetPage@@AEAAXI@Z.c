/*
 * XREFs of ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x18033EC6C
 * Callers:
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x18033E808 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x180021700 (ShellConstructMessageStringW.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::_DisplayApplyError(CFilePropSheetPage *this)
{
  char *v2; // rdx
  WCHAR *v3; // rbp
  LPWSTR FileNameW; // rax
  __int64 v5; // rax
  void *v6; // rsi
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR Buffer[80]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR v9[264]; // [rsp+E0h] [rbp-228h] BYREF

  if ( LoadStringW(g_hinst, 0x18B7u, v9, 260) )
  {
    v2 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v2 = (char *)*((_QWORD *)this + 3);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      pszPath,
      v2,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( pszPath[0] )
    {
      PathRemoveExtensionW(pszPath[0]);
      v3 = Buffer;
      if ( !LoadStringW(g_hinst, 0x1704u, Buffer, 80) )
        v3 = 0LL;
      FileNameW = PathFindFileNameW(pszPath[0]);
      v5 = ShellConstructMessageStringW((__int64)g_hinst, 6020LL, v9, FileNameW);
      v6 = (void *)v5;
      if ( v5 )
      {
        ShellMessageBoxW(g_hinst, *((HWND *)this + 2), L"%1", v3, 0x10010u, v5);
        LocalFree(v6);
      }
      CoTaskMemFree(pszPath[0]);
    }
  }
}
