/*
 * XREFs of ?SetEnterpriseId@BadgeWindow@@UEAAJPEBG@Z @ 0x1801DF5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall BadgeWindow::SetEnterpriseId(HWND *this, const unsigned __int16 *a2)
{
  LPCWSTR *v2; // rbx
  char *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (LPCWSTR *)(this + 9);
  v4 = (char *)(this + 9);
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v4,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    if ( !SetWindowTextW(this[3], *v2) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        v8);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  }
  return 0LL;
}
