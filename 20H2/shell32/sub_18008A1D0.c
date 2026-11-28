/*
 * XREFs of sub_18008A1D0 @ 0x18008A1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800A4920 @ 0x1800A4920 (sub_1800A4920.c)
 *     sub_1800B61A4 @ 0x1800B61A4 (sub_1800B61A4.c)
 *     sub_1800C290C @ 0x1800C290C (sub_1800C290C.c)
 *     sub_1800C49CC @ 0x1800C49CC (sub_1800C49CC.c)
 *     sub_1800C5700 @ 0x1800C5700 (sub_1800C5700.c)
 *     sub_1800C725C @ 0x1800C725C (sub_1800C725C.c)
 *     sub_1800CA620 @ 0x1800CA620 (sub_1800CA620.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A1D0(
        __int64 a1,
        HWND a2,
        IUnknown *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, _QWORD *))
{
  unsigned __int64 v4; // rbp
  _QWORD *v6; // rbx
  int v9; // r14d
  __int64 v10; // r8
  int v11; // r9d
  DWORD v12; // ebx
  int v13; // edx
  int v14; // r8d
  int v15; // ecx
  int v16; // edi
  __int64 v17; // rax
  _QWORD *v18; // r15
  int v19; // edx
  unsigned int v20; // ebx
  __int64 v21; // r8
  const WCHAR *v22; // rdx
  __int64 v23; // rdi
  void (__fastcall *v24)(__int64, _QWORD); // rbx
  void *v25; // rax
  unsigned int v26; // eax
  LRESULT v27; // rax
  LRESULT v28; // rax
  LRESULT v30; // rax
  HWND hWnd; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v32[4]; // [rsp+68h] [rbp-60h] BYREF

  v4 = a1 - 72;
  v6 = (_QWORD *)(a1 - 72 + 1016);
  v9 = (**a4)(a4, &stru_1805FCBC8, v6);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64))(*(_QWORD *)*v6 + 304LL))(
           *v6,
           (v4 + 80) & -(__int64)(v4 != 0),
           v4 + 1024);
  if ( v9 >= 0 )
  {
    *(_QWORD *)(a1 + 760) = a2;
    IUnknown_Set((IUnknown **)(a1 + 80), a3);
    v10 = *(_QWORD *)(a1 + 1032);
    *(_QWORD *)(v10 + 16) = *(_QWORD *)(a1 + 760);
    IUnknown_Set((IUnknown **)(v10 + 32), (IUnknown *)((a1 + 56) & ((unsigned __int128)-(__int128)v4 >> 64)));
    sub_18006B860(a1 + 8, 16);
    v11 = *(_DWORD *)(a1 + 928);
    v12 = 0;
    v13 = ((v11 & 0x20) != 0 ? 10752 : 520) | 0x100;
    if ( (v11 & 1) == 0 )
      v13 = (*(_DWORD *)(a1 + 928) & 0x20) != 0 ? 10752 : 520;
    v14 = v13 | 4;
    if ( (v11 & 0x40) == 0 )
      v14 = v13;
    v15 = v14 | 0x800;
    if ( (v11 & 0x800) == 0 )
      v15 = v14;
    v16 = v15 | 0x2000;
    if ( (v11 & 0x400) == 0 )
      v16 = v15;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *(int *)(a1 + 928) >= 0 )
      v12 = 0x2000;
    v9 = -2147467259;
    v17 = sub_18008B230(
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
            hInstance,
            0LL);
    *(_QWORD *)(a1 + 768) = v17;
    if ( v17
      && (sub_18006DD20(v17, (_DWORD *)(a1 + 804), 0LL),
          v18 = (_QWORD *)(a1 + 808),
          (unsigned int)SendMessageW(*(HWND *)(a1 + 768), 0x10BDu, (WPARAM)&wParam, a1 + 808)) )
    {
      v9 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 896LL))(
        *v18,
        (a1 - 56) & ((unsigned __int128)-(__int128)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 1128LL))(
        *v18,
        (a1 - 48) & ((unsigned __int128)-(__int128)v4 >> 64));
      v19 = *(_DWORD *)(a1 + 928);
      if ( (v19 & 0x20) != 0 )
      {
        v20 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v20 = 75523088;
        if ( !(unsigned int)sub_1800C725C() )
          v20 |= 0x10000u;
        v19 = *(_DWORD *)(a1 + 928);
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
      SendMessageW(*(HWND *)(a1 + 768), 0x2009u, (WPARAM)a2, 0LL);
      v22 = L"Desktop";
      if ( (*(_BYTE *)(a1 + 928) & 0x20) == 0 )
        v22 = L"Explorer";
      SetWindowTheme(*(HWND *)(a1 + 768), v22, 0LL);
      if ( (*(_BYTE *)(a1 + 928) & 0x20) == 0 )
        SendMessageW(*(HWND *)(a1 + 768), 0x200Cu, 1uLL, 0LL);
      v23 = *(_QWORD *)(a1 + 944);
      v24 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 184LL);
      v25 = (void *)SendMessageW(*(HWND *)(a1 + 768), 0x31u, 0LL, 0LL);
      v26 = sub_1800C290C(v25);
      v24(v23, v26);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v18 + 1120LL))(*v18, v32) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 944) + 200LL))(
          *(_QWORD *)(a1 + 944),
          (unsigned int)(v32[0] + v32[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v18 + 672LL))(*v18, &hWnd) >= 0 )
        sub_1800C49CC(hWnd);
      *(_DWORD *)(a1 + 928) = 0;
      sub_18006B860(a1 + 8, 915);
      sub_1800CA620(v4);
      sub_1800C5700(v4);
      sub_18008A6C4(a2, sub_1800660C0, 0LL, v4);
      sub_18008A6C4(*(_QWORD *)(a1 + 768), sub_180069FE0, 0LL, v4);
      v27 = SendMessageW(*(HWND *)(a1 + 768), 0x101Fu, 0LL, 0LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(v27, 4294967280LL, 0x10000LL);
      v28 = SendMessageW(*(HWND *)(a1 + 768), 0x101Fu, 0LL, 0LL);
      if ( v28 )
        sub_18008A6C4(v28, &sub_1800A3F00, 0LL, v4);
      if ( *(_DWORD *)(a1 + 932) != 4 && (*(_BYTE *)(a1 + 928) & 0x20) == 0 )
      {
        v30 = SendMessageW(*(HWND *)(a1 + 768), 0x101Fu, 0LL, 0LL);
        api_ms_win_shlwapi_ie_l1_1_0_165(v30, 4294967280LL, 2048LL);
        sub_1800B61A4(v4);
      }
    }
    else
    {
      sub_1800A4920(v4);
    }
  }
  return (unsigned int)v9;
}
