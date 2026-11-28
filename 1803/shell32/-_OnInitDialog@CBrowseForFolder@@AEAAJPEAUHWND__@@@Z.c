/*
 * XREFs of ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180214CD4
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180214140 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x180012850 (ResourceCStrToStrW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z @ 0x180212048 (-AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802120CC (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180214650 (-_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1802149B8 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180215028 (-_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18021510C (-_OnLoadSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnInitDialog(CBrowseForFolder *this, HWND a2)
{
  LONG bottom; // edi
  HWND DlgItem; // rax
  __int64 v6; // rcx
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rdi
  HWND v10; // rbx
  HWND v11; // rbx
  LONG v12; // eax
  HWND v13; // rax
  HWND v14; // rax
  HWND *v15; // rbx
  HWND v16; // rax
  const WCHAR *v17; // rax
  WCHAR *v18; // rdi
  WCHAR *v19; // rbx
  HWND v20; // rax
  HWND v21; // rax
  tagRECT v23; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v25; // [rsp+60h] [rbp-20h] BYREF

  bottom = 0;
  *(_QWORD *)(*((_QWORD *)this + 10) + 64LL) = a2;
  *((_QWORD *)this + 9) = a2;
  DlgItem = GetDlgItem(a2, 14145);
  GetWindowRect(DlgItem, &Rect);
  v6 = *((_QWORD *)this + 10);
  if ( (*(_DWORD *)(v6 + 40) & 0x110) == 0x110 )
  {
    *(_DWORD *)(v6 + 40) &= ~0x100u;
    v6 = *((_QWORD *)this + 10);
  }
  if ( (*(_DWORD *)(v6 + 40) & 0x200) != 0 )
  {
    v7 = GetDlgItem(a2, 14150);
    EnableWindow(v7, 0);
    v8 = GetDlgItem(a2, 14150);
    ShowWindow(v8, 0);
    v6 = *((_QWORD *)this + 10);
  }
  if ( (*(_BYTE *)(v6 + 40) & 0x10) == 0 )
  {
    v9 = GetDlgItem(a2, 14148);
    v10 = GetDlgItem(a2, 14152);
    EnableWindow(v9, 0);
    EnableWindow(v10, 0);
    ShowWindow(v9, 0);
    ShowWindow(v10, 0);
    GetWindowRect(v9, &v25);
    v6 = *((_QWORD *)this + 10);
    bottom = v25.bottom;
  }
  if ( (*(_DWORD *)(v6 + 40) & 0x100) == 0 )
  {
    v11 = GetDlgItem(a2, 14153);
    EnableWindow(v11, 0);
    ShowWindow(v11, 0);
    v6 = *((_QWORD *)this + 10);
  }
  v12 = Rect.bottom;
  if ( (*(_DWORD *)(v6 + 40) & 0x110) == 0 )
    v12 = bottom;
  Rect.bottom = v12;
  v13 = GetDlgItem(a2, 14145);
  EnableWindow(v13, 0);
  v14 = GetDlgItem(a2, 14145);
  ShowWindow(v14, 0);
  MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
  if ( CBrowseForFolder::_OnCreateNameSpace((LPVOID *)this, a2, &Rect) )
  {
    v15 = (HWND *)((char *)this + 64);
    if ( IUnknown_GetWindow(*((IUnknown **)this + 4), (HWND *)this + 8) >= 0 )
    {
      v16 = GetDlgItem(a2, 14145);
      SetWindowPos(*v15, v16, 0, 0, 0, 0, 0x13u);
      v17 = ResourceCStrToStrW(g_hinst, *(const WCHAR **)(*((_QWORD *)this + 10) + 32LL));
      v18 = (WCHAR *)v17;
      if ( v17 )
      {
        SetWindowTextW(*v15, v17);
        LocalFree(v18);
      }
    }
  }
  v19 = ResourceCStrToStrW(g_hinst, *(const WCHAR **)(*((_QWORD *)this + 10) + 32LL));
  if ( v19 )
  {
    v20 = GetDlgItem(a2, 14146);
    SetWindowTextW(v20, v19);
    LocalFree(v19);
  }
  v21 = GetDlgItem(a2, 14148);
  CBrowseForFolder::_InitAutoComplete((LPVOID *)this, v21);
  AdjustDlgCaptionForFlags(a2, *(_DWORD *)(*((_QWORD *)this + 10) + 40LL));
  BFSFCallback(*((struct BFSF **)this + 10), 1LL, 0LL);
  BFSFCallback(*((struct BFSF **)this + 10), 5LL, (__int64)this);
  GetClientRect(a2, &v23);
  *((_DWORD *)this + 29) = GetSystemMetrics(2);
  *((_DWORD *)this + 30) = GetSystemMetrics(3);
  *((_DWORD *)this + 27) = v23.right - v23.left;
  *((_DWORD *)this + 28) = v23.bottom - v23.top;
  GetWindowRect(a2, &v23);
  *((_DWORD *)this + 25) = v23.right - v23.left;
  *((_DWORD *)this + 26) = v23.bottom - v23.top;
  if ( (unsigned int)CBrowseForFolder::_OnLoadSize(this, a2) )
    CBrowseForFolder::_OnInitSize(this, a2);
  return 0LL;
}
