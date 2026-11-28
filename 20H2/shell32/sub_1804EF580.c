/*
 * XREFs of sub_1804EF580 @ 0x1804EF580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800235AC @ 0x1800235AC (sub_1800235AC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     PickIconDlg @ 0x1801B5B30 (PickIconDlg.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 *     sub_1804F023C @ 0x1804F023C (sub_1804F023C.c)
 *     sub_1804F0470 @ 0x1804F0470 (sub_1804F0470.c)
 *     sub_1804FED90 @ 0x1804FED90 (sub_1804FED90.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 *     sub_180500554 @ 0x180500554 (sub_180500554.c)
 *     sub_1805010A0 @ 0x1805010A0 (sub_1805010A0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804EF580(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // esi
  int v5; // eax
  int v6; // eax
  HWND v7; // rbx
  HRESULT v8; // eax
  int v9; // eax
  int v10; // eax
  HWND v11; // rbx
  _BYTE v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  int piIconIndex; // [rsp+34h] [rbp-CCh] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  HWND hwndOwner[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  IShellItem *psiLibrary; // [rsp+58h] [rbp-A8h] BYREF
  HWND hwnd[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = 0;
  psiLibrary = 0LL;
  v4 = sub_1800235AC(a2, *(IUnknown **)(a1 - 8), *(_DWORD *)(a1 + 16), &psiLibrary);
  if ( v4 < 0 )
    goto LABEL_35;
  v5 = *(_DWORD *)(a1 + 16);
  if ( !v5 )
  {
    sub_1800C09A0(*(IUnknown **)(a1 - 8), hwndOwner);
    v8 = SHShowManageLibraryUI_0(psiLibrary, hwndOwner[0], 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_34;
  }
  if ( v5 != 1 )
  {
    if ( v5 == 2 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*(IUnknown **)(a1 - 8), &phwnd);
      hwnd[0] = 0LL;
      v9 = sub_1805010A0(phwnd, psiLibrary, 7LL, hwnd);
      v7 = hwnd[0];
      if ( v9 >= 0 )
      {
        *((_DWORD *)hwnd[0] + 14) |= 0x10u;
        v4 = sub_180500414(v7);
      }
LABEL_15:
      if ( v7 )
        sub_1805003DC(v7);
      goto LABEL_35;
    }
    if ( v5 != 3 )
    {
      if ( (unsigned int)(v5 - 8) > 4 )
        goto LABEL_35;
      phwnd = 0LL;
      IUnknown_GetWindow(*(IUnknown **)(a1 - 8), &phwnd);
      hwnd[0] = 0LL;
      v6 = sub_1805010A0(phwnd, psiLibrary, 7LL, hwnd);
      v7 = hwnd[0];
      if ( v6 >= 0 )
      {
        v4 = sub_1804F0470(*(unsigned int *)(a1 + 16), hwndOwner);
        if ( v4 >= 0 )
        {
          *(_OWORD *)(v7 + 19) = *(_OWORD *)hwndOwner;
          *((_DWORD *)v7 + 14) |= 2u;
          v4 = sub_180500414(v7);
        }
      }
      goto LABEL_15;
    }
    v4 = sub_1804F023C(psiLibrary, v13);
    if ( v4 < 0 )
      goto LABEL_35;
    LOBYTE(v3) = v13[0] == 0;
    v8 = sub_1804FED90(psiLibrary, v3);
LABEL_34:
    v4 = v8;
    goto LABEL_35;
  }
  phwnd = 0LL;
  v4 = sub_1802679E4((__int64)psiLibrary, 0, (__int64)&unk_180606C50, &phwnd);
  if ( v4 >= 0 )
  {
    memset(pszIconFile, 0, 0x208uLL);
    piIconIndex = 0;
    if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) >= 0 )
    {
      v4 = sub_180055790(pszIconFile, 260LL, (__int64)pv);
      if ( v4 >= 0 )
        piIconIndex = PathParseIconLocationW(pszIconFile);
      CoTaskMemFree(pv);
    }
    if ( v4 >= 0 )
    {
      hwnd[0] = 0LL;
      IUnknown_GetWindow(*(IUnknown **)(a1 - 8), hwnd);
      if ( PickIconDlg(hwnd[0], pszIconFile, 0x104u, &piIconIndex) )
      {
        v4 = 0;
        hwndOwner[0] = 0LL;
        v10 = sub_1805010A0(hwnd[0], psiLibrary, 7LL, hwndOwner);
        v11 = hwndOwner[0];
        if ( v10 >= 0 )
        {
          v4 = sub_180500554(hwndOwner[0], pszIconFile, (unsigned int)piIconIndex);
          if ( v4 >= 0 )
            v4 = sub_180500414(v11);
        }
        if ( v11 )
          sub_1805003DC(v11);
      }
      else
      {
        v4 = -2147467259;
      }
    }
  }
  if ( phwnd )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
LABEL_35:
  sub_180005630((__int64 *)&psiLibrary);
  return (unsigned int)v4;
}
