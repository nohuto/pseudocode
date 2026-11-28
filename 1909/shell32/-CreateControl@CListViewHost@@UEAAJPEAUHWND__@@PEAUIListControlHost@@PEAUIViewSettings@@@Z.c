/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800780A0
 * Callers:
 *     <none>
 * Callees:
 *     GetFontCharWidth @ 0x180051AE4 (GetFontCharWidth.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x18005306C (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005398C (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x180054938 (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800706CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x1800731EC (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x180076A78 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     SetWindowSubclass @ 0x180078580 (SetWindowSubclass.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x180078600 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800CACC4 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // rdi
  _QWORD *v6; // rsi
  int v9; // ebp
  __int64 v10; // r8
  int v11; // r9d
  int v12; // edx
  int v13; // r8d
  int v14; // ecx
  int v15; // r14d
  DWORD v16; // esi
  HWND Window; // rax
  _QWORD *v18; // r14
  int v19; // edx
  unsigned int v20; // esi
  __int64 v21; // r8
  const WCHAR *v22; // rdx
  void *v23; // rax
  unsigned int FontCharWidth; // eax
  LRESULT v25; // rax
  HWND v26; // rax
  LRESULT v28; // rax
  HWND hWnd; // [rsp+60h] [rbp-58h] BYREF
  _DWORD v30[4]; // [rsp+68h] [rbp-50h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v6 = (_QWORD *)((char *)this + 928);
  v9 = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, _QWORD *))a4)(
         a4,
         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         v6);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(*(_QWORD *)*v6 + 304LL))(
           *v6,
           -(__int64)(v4 != 0LL) & ((unsigned __int64)v4 + 80),
           (__int64)v4 + 1008);
  if ( v9 >= 0 )
  {
    *((_QWORD *)this + 93) = a2;
    IUnknown_Set((IUnknown **)this + 10, a3);
    v10 = *((_QWORD *)this + 127);
    *(_QWORD *)(v10 + 16) = *((_QWORD *)this + 93);
    IUnknown_Set(
      (IUnknown **)(v10 + 32),
      (IUnknown *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)));
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x10u);
    v11 = *((_DWORD *)this + 228);
    v12 = ((v11 & 0x20) != 0 ? 10752 : 520) | 0x100;
    if ( (v11 & 1) == 0 )
      v12 = (*((_DWORD *)this + 228) & 0x20) != 0 ? 10752 : 520;
    v13 = v12 | 4;
    if ( (v11 & 0x40) == 0 )
      v13 = v12;
    v14 = v13 | 0x800;
    if ( (v11 & 0x800) == 0 )
      v14 = v13;
    v15 = v14 | 0x2000;
    if ( (v11 & 0x400) == 0 )
      v15 = v14;
    v16 = 0;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 228) >= 0 )
      v16 = 0x2000;
    v9 = -2147467259;
    Window = (HWND)SHFusionCreateWindowEx(
                     v16,
                     L"SysListView32",
                     L"FolderView",
                     v15 | 0x46001040u,
                     0,
                     0,
                     0,
                     0,
                     a2,
                     (HMENU)1,
                     g_hinst,
                     0LL);
    *((_QWORD *)this + 94) = Window;
    if ( Window
      && (SHComputeDPI(Window, (int *)this + 197, 0LL),
          v18 = (_QWORD *)((char *)this + 792),
          (unsigned int)SendMessageW(*((HWND *)this + 94), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 792)) )
    {
      v9 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 896LL))(
        *v18,
        ((unsigned __int64)this - 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 1128LL))(
        *v18,
        ((unsigned __int64)this - 48) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      v19 = *((_DWORD *)this + 228);
      if ( (v19 & 0x20) != 0 )
      {
        v20 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v20 = 75523088;
        if ( !IsOS_OS_TERMINALSERVER() )
          v20 |= 0x10000u;
        v19 = *((_DWORD *)this + 228);
      }
      else
      {
        v20 = -1006550000;
        if ( (v19 & 0x1000000) == 0 )
          v20 = -972995568;
      }
      v21 = v20;
      LODWORD(v21) = v20 | 0x1000000;
      if ( (v19 & 0x20) != 0 )
        v21 = v20;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*v18 + 648LL))(*v18, 0xFFFFFFFFLL, v21, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v18 + 208LL))(*v18, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 94), 0x2009u, (WPARAM)a2, 0LL);
      v22 = L"Desktop";
      if ( (*((_BYTE *)this + 912) & 0x20) == 0 )
        v22 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 94), v22, 0LL);
      if ( (*((_BYTE *)this + 912) & 0x20) == 0 )
        SendMessageW(*((HWND *)this + 94), 0x200Cu, 1uLL, 0LL);
      v23 = (void *)SendMessageW(*((HWND *)this + 94), 0x31u, 0LL, 0LL);
      FontCharWidth = GetFontCharWidth(v23);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 116) + 184LL))(
        *((_QWORD *)this + 116),
        FontCharWidth);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v18 + 1120LL))(*v18, v30) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 116) + 200LL))(
          *((_QWORD *)this + 116),
          (unsigned int)(v30[0] + v30[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v18 + 672LL))(*v18, &hWnd) >= 0 )
        SHInitializeInfotipControl(hWnd);
      *((_DWORD *)this + 228) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x393u);
      CListViewHost::_UpdateUnderlines(v4);
      CListViewHost::_UpdateSelectionMode(v4);
      SetWindowSubclass(a2, (SUBCLASSPROC)CListViewHost::s_ViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      SetWindowSubclass(
        *((HWND *)this + 94),
        (SUBCLASSPROC)CListViewHost::s_ListViewSubclassWndProc,
        0LL,
        (DWORD_PTR)v4);
      v25 = SendMessageW(*((HWND *)this + 94), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v25, 4294967280LL, 0x10000LL, 0x10000LL);
      v26 = (HWND)SendMessageW(*((HWND *)this + 94), 0x101Fu, 0LL, 0LL);
      if ( v26 )
        SetWindowSubclass(v26, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 229) != 4 && (*((_BYTE *)this + 912) & 0x20) == 0 )
      {
        v28 = SendMessageW(*((HWND *)this + 94), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v28, 4294967280LL, 2048LL, 2048LL);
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
