/*
 * XREFs of sub_180208904 @ 0x180208904
 * Callers:
 *     sub_18020709C @ 0x18020709C (sub_18020709C.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802066A0 @ 0x1802066A0 (sub_1802066A0.c)
 *     sub_1802067D0 @ 0x1802067D0 (sub_1802067D0.c)
 *     sub_180207B64 @ 0x180207B64 (sub_180207B64.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 *     sub_1802083F8 @ 0x1802083F8 (sub_1802083F8.c)
 *     sub_180268654 @ 0x180268654 (sub_180268654.c)
 *     sub_18055A820 @ 0x18055A820 (sub_18055A820.c)
 *     sub_18055AC88 @ 0x18055AC88 (sub_18055AC88.c)
 *     sub_18055AFB0 @ 0x18055AFB0 (sub_18055AFB0.c)
 */

void __fastcall sub_180208904(IUnknown *punkSite)
{
  IUnknown *v2; // rcx
  int v3; // eax
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v5; // rdx
  WPARAM v6; // rdi
  HWND DlgItem; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rbp
  HWND v11; // rax
  DWORD SysColor; // r15d
  struct IUnknownVtbl *v13; // rax
  int v14; // r14d
  __int64 v15; // rax
  void *v16; // rsi
  WCHAR Buffer[56]; // [rsp+30h] [rbp-98h] BYREF

  v2 = punkSite + 20;
  if ( !v2->lpVtbl && !sub_1800E0648(v2, 5) )
  {
    v3 = -2147024882;
LABEL_4:
    lpVtbl = punkSite[6].lpVtbl;
    LODWORD(punkSite[21].lpVtbl) = v3;
    DestroyWindow((HWND)lpVtbl);
    return;
  }
  v3 = sub_1802083F8((char *)punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  v5 = punkSite[12].lpVtbl;
  if ( v5 )
    SetWindowTextW((HWND)punkSite[6].lpVtbl, (LPCWSTR)v5);
  v6 = 1LL;
  DlgItem = GetDlgItem((HWND)punkSite[6].lpVtbl, 1);
  EnableWindow(DlgItem, 0);
  v8 = GetDlgItem((HWND)punkSite[6].lpVtbl, 265);
  EnableWindow(v8, 0);
  v9 = GetDlgItem((HWND)punkSite[6].lpVtbl, 264);
  EnableWindow(v9, 0);
  v3 = sub_180207B64(punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  v3 = std::numpunct<wchar_t>::_Init((__int64)punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  v3 = sub_1802066A0((__int64)punkSite);
  if ( v3 < 0 )
    goto LABEL_4;
  LODWORD(punkSite[14].lpVtbl) = 0;
  if ( ((__int64)punkSite[11].lpVtbl & 0x20) == 0 )
  {
    v10 = GetDlgItem((HWND)punkSite[6].lpVtbl, 260);
    v3 = SHAutoComplete(v10, 0x28u);
    if ( v3 < 0 )
      goto LABEL_4;
    sub_18008A6C4((__int64)v10, (__int64)sub_180209B10, 20LL, (__int64)punkSite[6].lpVtbl);
    SendMessageW(v10, 0xC5u, 0LL, 260LL);
    v11 = GetDlgItem((HWND)punkSite[6].lpVtbl, 259);
    EnableWindow(v11, 0);
    LoadStringW(hInstance, 0x8053u, Buffer, 50);
    SendMessageW(v10, 0x1501u, 0LL, (LPARAM)Buffer);
    SendMessageW(v10, 0xC5u, 0x104uLL, 0LL);
    SysColor = GetSysColor(1);
    v13 = (struct IUnknownVtbl *)sub_18008AE6C(0xDu, 0xDu, 0x21u, 1u, 0);
    punkSite[22].lpVtbl = v13;
    if ( v13 )
    {
      v14 = 0;
      sub_18055AFB0(v13, 0xFFFFFFFFLL);
      v15 = sub_18055A820((_DWORD)hInstance, 650, 4, 0, 0);
      v16 = (void *)v15;
      if ( !v15 )
        goto LABEL_22;
      if ( (unsigned int)sub_18055AC88(punkSite[22].lpVtbl, v15, SysColor) != -1 )
      {
        v14 = 1;
        if ( (unsigned int)sub_180268654() || (GetWindowLongW((HWND)punkSite[6].lpVtbl, -20) & 0x400000) != 0 )
          v6 = 2LL;
        SendMessageW(v10, 0xD3u, v6, 1245203LL);
      }
      DeleteObject(v16);
      if ( !v14 )
      {
LABEL_22:
        sub_18001B2F0((__int64)punkSite[22].lpVtbl);
        punkSite[22].lpVtbl = 0LL;
      }
    }
  }
  if ( punkSite[27].lpVtbl )
    sub_1802067D0((__int64)punkSite);
}
