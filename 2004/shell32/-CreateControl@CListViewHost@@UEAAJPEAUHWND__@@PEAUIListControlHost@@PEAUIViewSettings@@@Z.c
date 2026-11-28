/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C9960
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x180089BE0 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     GetFontCharWidth @ 0x1800B7BDC (GetFontCharWidth.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800B9C9C (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800BA860 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x1800BC49C (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x1800BC724 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     SetWindowSubclass @ 0x1800C9E54 (SetWindowSubclass.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C9ED0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CD760 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800CE468 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // rbp
  _QWORD *v6; // rbx
  int v9; // r14d
  __int64 v10; // r8
  int v11; // r9d
  DWORD v12; // ebx
  int v13; // edx
  int v14; // r8d
  int v15; // ecx
  int v16; // edi
  HWND Window; // rax
  _QWORD *v18; // r15
  int v19; // edx
  unsigned int v20; // ebx
  __int64 v21; // r8
  const WCHAR *v22; // rdx
  __int64 v23; // rdi
  void (__fastcall *v24)(__int64, _QWORD); // rbx
  void *v25; // rax
  unsigned int FontCharWidth; // eax
  LRESULT v27; // rax
  HWND v28; // rax
  LRESULT v30; // rax
  HWND hWnd; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v32[4]; // [rsp+68h] [rbp-60h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v6 = (_QWORD *)((char *)this + 944);
  v9 = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, _QWORD *))a4)(
         a4,
         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         v6);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(*(_QWORD *)*v6 + 304LL))(
           *v6,
           ((unsigned __int64)v4 + 80) & -(__int64)(v4 != 0LL),
           (__int64)v4 + 1024);
  if ( v9 >= 0 )
  {
    *((_QWORD *)this + 95) = a2;
    IUnknown_Set((IUnknown **)this + 10, a3);
    v10 = *((_QWORD *)this + 129);
    *(_QWORD *)(v10 + 16) = *((_QWORD *)this + 95);
    IUnknown_Set(
      (IUnknown **)(v10 + 32),
      (IUnknown *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)));
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x10u);
    v11 = *((_DWORD *)this + 232);
    v12 = 0;
    v13 = ((v11 & 0x20) != 0 ? 10752 : 520) | 0x100;
    if ( (v11 & 1) == 0 )
      v13 = (*((_DWORD *)this + 232) & 0x20) != 0 ? 10752 : 520;
    v14 = v13 | 4;
    if ( (v11 & 0x40) == 0 )
      v14 = v13;
    v15 = v14 | 0x800;
    if ( (v11 & 0x800) == 0 )
      v15 = v14;
    v16 = v15 | 0x2000;
    if ( (v11 & 0x400) == 0 )
      v16 = v15;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 232) >= 0 )
      v12 = 0x2000;
    v9 = -2147467259;
    Window = (HWND)SHFusionCreateWindowEx(
                     v12,
                     L"SysListView32",
                     L"FolderView",
                     v16 | 0x46001040u,
                     0,
                     0,
                     0,
                     0,
                     a2,
                     (HMENU)1,
                     g_hinst,
                     0LL);
    *((_QWORD *)this + 96) = Window;
    if ( Window
      && (SHComputeDPI(Window, (int *)this + 201, 0LL),
          v18 = (_QWORD *)((char *)this + 808),
          (unsigned int)SendMessageW(*((HWND *)this + 96), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 808)) )
    {
      v9 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 896LL))(
        *v18,
        ((unsigned __int64)this - 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 1128LL))(
        *v18,
        ((unsigned __int64)this - 48) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      v19 = *((_DWORD *)this + 232);
      if ( (v19 & 0x20) != 0 )
      {
        v20 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v20 = 75523088;
        if ( !IsOS_OS_TERMINALSERVER() )
          v20 |= 0x10000u;
        v19 = *((_DWORD *)this + 232);
      }
      else
      {
        v20 = -1006550000;
        if ( (v19 & 0x1000000) == 0 )
          v20 = -972995568;
      }
      v21 = v20 | 0x1000000;
      if ( (v19 & 0x20) != 0 )
        v21 = v20;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*v18 + 648LL))(*v18, 0xFFFFFFFFLL, v21, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v18 + 208LL))(*v18, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 96), 0x2009u, (WPARAM)a2, 0LL);
      v22 = L"Desktop";
      if ( (*((_BYTE *)this + 928) & 0x20) == 0 )
        v22 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 96), v22, 0LL);
      if ( (*((_BYTE *)this + 928) & 0x20) == 0 )
        SendMessageW(*((HWND *)this + 96), 0x200Cu, 1uLL, 0LL);
      v23 = *((_QWORD *)this + 118);
      v24 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 184LL);
      v25 = (void *)SendMessageW(*((HWND *)this + 96), 0x31u, 0LL, 0LL);
      FontCharWidth = GetFontCharWidth(v25);
      v24(v23, FontCharWidth);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v18 + 1120LL))(*v18, v32) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 118) + 200LL))(
          *((_QWORD *)this + 118),
          (unsigned int)(v32[0] + v32[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v18 + 672LL))(*v18, &hWnd) >= 0 )
        SHInitializeInfotipControl(hWnd);
      *((_DWORD *)this + 232) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x393u);
      CListViewHost::_UpdateUnderlines(v4);
      CListViewHost::_UpdateSelectionMode(v4);
      SetWindowSubclass(a2, (SUBCLASSPROC)CListViewHost::s_ViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      SetWindowSubclass(
        *((HWND *)this + 96),
        (SUBCLASSPROC)CListViewHost::s_ListViewSubclassWndProc,
        0LL,
        (DWORD_PTR)v4);
      v27 = SendMessageW(*((HWND *)this + 96), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v27, 4294967280LL, 0x10000LL);
      v28 = (HWND)SendMessageW(*((HWND *)this + 96), 0x101Fu, 0LL, 0LL);
      if ( v28 )
        SetWindowSubclass(v28, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 233) != 4 && (*((_BYTE *)this + 928) & 0x20) == 0 )
      {
        v30 = SendMessageW(*((HWND *)this + 96), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v30, 4294967280LL, 2048LL);
        CListViewHost::_AutoSizeColumns(v4);
      }
    }
    else
    {
      CListViewHost::_UnregisterViewSettings(v4);
    }
  }
  return (unsigned int)v9;
}
