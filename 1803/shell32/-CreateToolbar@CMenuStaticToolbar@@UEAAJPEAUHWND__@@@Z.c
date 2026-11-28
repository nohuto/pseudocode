/*
 * XREFs of ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800A3680
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1800A3060 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800A2BA0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800A3F64 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x1800A40EC (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804AC354 (-_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

signed int __fastcall CMenuStaticToolbar::CreateToolbar(CMenuStaticToolbar *this, HWND a2)
{
  int v3; // esi
  HWND v4; // rcx
  HWND Pager; // rbp
  HWND Window; // rax
  HWND v7; // rcx
  unsigned int v8; // r8d
  int v9; // ebx
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-78h]
  unsigned int v13; // [rsp+28h] [rbp-70h]
  __int64 v14; // [rsp+30h] [rbp-68h]
  unsigned int *v15; // [rsp+38h] [rbp-60h]
  int lParam; // [rsp+60h] [rbp-38h] BYREF
  int lParam_4; // [rsp+64h] [rbp-34h]
  _DWORD pvParam[4]; // [rsp+68h] [rbp-30h] BYREF

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 2);
  Pager = a2;
  if ( v4 )
  {
    if ( GetParent(v4) != a2 )
      SetParent(*((HWND *)this + 2), Pager);
    return v3;
  }
  if ( *((char *)this + 48) < 0 )
    Pager = CMenuStaticToolbar::_CreatePager(this, a2);
  Window = (HWND)SHFusionCreateWindowEx(
                   0x80u,
                   L"ToolbarWindow32",
                   L"Menu",
                   (8 * (*((_DWORD *)this + 86) & 0x20)) | 0x5600484Cu,
                   0,
                   0,
                   0,
                   0,
                   Pager,
                   0LL,
                   g_hinst,
                   0LL);
  *((_QWORD *)this + 2) = Window;
  if ( Window )
  {
    v7 = (HWND)*((_QWORD *)this + 39);
    if ( v7 )
    {
      SendMessageW(v7, 0x1401u, 0LL, (LPARAM)Window);
      Window = (HWND)*((_QWORD *)this + 2);
    }
    SendMessageW(Window, 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2005u, 1uLL, 0LL);
    CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)this + 272, *((HWND *)this + 2), v8);
    CNotifySubclassWndProc::_RegisterWindow(
      (CMenuStaticToolbar *)((char *)this + 272),
      *((HWND *)this + 2),
      0LL,
      0x8000,
      v12,
      v13,
      v14,
      v15);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    lParam = pvParam[2] - pvParam[0];
    if ( *((_QWORD *)this + 39) )
    {
      lParam_4 = 32000;
    }
    else
    {
      v9 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v9;
    }
    SendMessageW(*((HWND *)this + 2), 0x45Du, 0LL, (LPARAM)&lParam);
    v10 = *((_QWORD *)this + 39);
    if ( v10 )
    {
      SHSetWindowBits(v10, 4294967280LL, 4LL, 4LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 2LL, 2LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 1LL, (*((_DWORD *)this + 30) & 2) == 0);
    }
    SetWindowTheme(*((HWND *)this + 2), &pszStart, &pszStart);
    return CMenuToolbarBase::CreateToolbar(this, Pager);
  }
  return ResultFromKnownLastError();
}
