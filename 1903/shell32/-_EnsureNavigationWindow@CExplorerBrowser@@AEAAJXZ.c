/*
 * XREFs of ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1802550A0
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800FE6A0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18004D790 (SHChangeNotifyRegister.c)
 *     SHFusionCreateWindowEx @ 0x18007E338 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureNavigationWindow(CExplorerBrowser *this)
{
  HWND v1; // rax
  HWND Window; // rax
  __int64 v4; // rcx
  bool v5; // zf
  SHChangeNotifyEntry pshcne; // [rsp+60h] [rbp-78h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-68h] BYREF

  v1 = (HWND)*((_QWORD *)this + 56);
  if ( !v1 && !*((_DWORD *)this + 123) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CExplorerBrowser::s_NavigationWndProc;
    WndClass.hInstance = g_hinst;
    WndClass.hbrBackground = (HBRUSH)2;
    WndClass.lpszClassName = L"ExplorerBrowserNavigation";
    RegisterClassW(&WndClass);
    Window = SHFusionCreateWindowEx(
               0x80u,
               L"ExplorerBrowserNavigation",
               L"ExplorerBrowserNavigation",
               0x80000000,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               0LL,
               this);
    v4 = *((_QWORD *)this + 151);
    *((_QWORD *)this + 56) = Window;
    if ( v4 )
    {
      if ( Window )
      {
        v5 = *(_DWORD *)(v4 + 92) == 0;
        *(_DWORD *)(v4 + 112) = 1025;
        *(_QWORD *)(v4 + 104) = Window;
        if ( !v5 )
        {
          *(_DWORD *)(v4 + 92) = 0;
          PostMessageW(Window, 0x401u, 0LL, 0LL);
        }
      }
    }
    v1 = (HWND)*((_QWORD *)this + 56);
    if ( v1 )
    {
      pshcne.pidl = 0LL;
      pshcne.fRecursive = 1;
      *((_DWORD *)this + 2) = SHChangeNotifyRegister(v1, 32771, 20692, 0x410u, 1, &pshcne);
      v1 = (HWND)*((_QWORD *)this + 56);
    }
  }
  return v1 == 0LL ? 0x80004005 : 0;
}
