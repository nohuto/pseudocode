/*
 * XREFs of sub_180384994 @ 0x180384994
 * Callers:
 *     sub_1803767F4 @ 0x1803767F4 (sub_1803767F4.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180126614 @ 0x180126614 (sub_180126614.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_18021B150 @ 0x18021B150 (sub_18021B150.c)
 *     sub_18036A83C @ 0x18036A83C (sub_18036A83C.c)
 *     sub_18036AD30 @ 0x18036AD30 (sub_18036AD30.c)
 *     sub_180376ED8 @ 0x180376ED8 (sub_180376ED8.c)
 *     sub_18037856C @ 0x18037856C (sub_18037856C.c)
 *     sub_180378614 @ 0x180378614 (sub_180378614.c)
 *     sub_180385948 @ 0x180385948 (sub_180385948.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_18038769C @ 0x18038769C (sub_18038769C.c)
 *     sub_180387740 @ 0x180387740 (sub_180387740.c)
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 *     sub_180515038 @ 0x180515038 (sub_180515038.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180384994(__int64 a1)
{
  DWORD *v2; // rsi
  UINT v3; // r9d
  const WCHAR *v4; // r14
  const WCHAR *v5; // rcx
  const WCHAR *ExtensionW; // r15
  const WCHAR *v7; // rdx
  HICON ImageW; // rdi
  const WCHAR *v9; // rcx
  HWND DlgItem; // rax
  WCHAR *szTypeName; // r8
  int v12; // edx
  const ITEMIDLIST *v13; // rdx
  HWND v14; // rax
  const ITEMIDLIST *v15; // rcx
  __int64 v16; // rdx
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  const WCHAR *v21; // rcx
  const WCHAR *v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  ITEMIDLIST *v25; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v30[4]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v31[32]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszPath[264]; // [rsp+360h] [rbp+260h] BYREF
  WCHAR Buffer[264]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR VolumeNameBuffer[1024]; // [rsp+780h] [rbp+680h] BYREF

  memset(&psfi, 0, sizeof(psfi));
  v2 = (DWORD *)(a1 + 64);
  SHGetFileInfoW_0(*(LPCWSTR *)(a1 + 32), *(_DWORD *)(a1 + 64), &psfi, v3, 0x728u);
  v4 = &pszStart;
  v5 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v5 = *(const WCHAR **)(a1 + 24);
  ExtensionW = PathFindExtensionW(v5);
  if ( StrCmpICW(ExtensionW, L".ani") )
    goto LABEL_10;
  v7 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v7 = *(const WCHAR **)(a1 + 24);
  ImageW = (HICON)LoadImageW(0LL, v7, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
      DestroyIcon(psfi.hIcon);
    psfi.hIcon = ImageW;
  }
  sub_1801CBCA8(*(HWND *)(a1 + 16), 13057, (WPARAM)ImageW);
  *(_DWORD *)(a1 + 1284) = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    LoadStringW(hInstance, 0x107Du, Buffer, 260);
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13059, Buffer);
    v9 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v9 = *(const WCHAR **)(a1 + 24);
    if ( (int)sub_18037856C((__int64)v9, Buffer) < 0
      || !GetVolumeInformationW(Buffer, VolumeNameBuffer, 0x105u, 0LL, 0LL, 0LL, (LPWSTR)(a1 + 1188), 0x30u) )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 14425);
      EnableWindow(DlgItem, 0);
      LoadStringW(hInstance, 0x107Eu, VolumeNameBuffer, 261);
    }
    szTypeName = VolumeNameBuffer;
    v12 = 14423;
  }
  else
  {
    if ( *ExtensionW )
    {
      LoadStringW(hInstance, 0x8019u, v31, 32);
      sub_180056860((char *)pszPath, 260LL, (const char *)v31, psfi.szTypeName, ExtensionW);
      szTypeName = pszPath;
    }
    else
    {
      szTypeName = psfi.szTypeName;
    }
    v12 = 13059;
  }
  SetDlgItemTextW(*(HWND *)(a1 + 16), v12, szTypeName);
  sub_180055790((_WORD *)(a1 + 664), 260LL, (__int64)psfi.szDisplayName);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13156, psfi.szDisplayName);
  v13 = *(const ITEMIDLIST **)(a1 + 32);
  if ( v13 && SHBindToFolderIDListParentEx(0LL, v13, 0LL, &stru_1805F47A8, &ppv, &ppidlLast) >= 0 )
  {
    v14 = GetDlgItem(*(HWND *)(a1 + 16), 13156);
    sub_180515038((IShellFolder *)ppv, ppidlLast, v14, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( *(_DWORD *)(a1 + 1184) )
  {
    v15 = *(const ITEMIDLIST **)(a1 + 32);
    if ( v15 && (int)sub_180030950(v15, 0LL, (__int64)&stru_1805F6628, &ppidlLast) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, __int64))(*(_QWORD *)&ppidlLast->mkid.cb + 32LL))(ppidlLast, a1 + 1432) >= 0
        && (unsigned int)sub_180376ED8(*(HWND *)(a1 + 16), v16, *(const ITEMIDLIST **)(a1 + 1432)) )
      {
        *(_DWORD *)(a1 + 1440) = 0;
      }
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)&ppidlLast->mkid.cb + 48LL))(
             ppidlLast,
             VolumeNameBuffer,
             1024LL) >= 0 )
        SetDlgItemTextW(*(HWND *)(a1 + 16), 14144, VolumeNameBuffer);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    sub_18038769C(*(HWND *)(a1 + 16), 13072, (FILETIME *)(a1 + 68));
  }
  else
  {
    sub_180385948(a1, *v2, *v2);
    if ( (*(_BYTE *)v2 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 1304) = 2;
      SendDlgItemMessageW(*(HWND *)(a1 + 16), 13075, 0xF4u, 6uLL, 0LL);
    }
    *(_OWORD *)(a1 + 1332) = *(_OWORD *)(a1 + 1304);
    *(_QWORD *)(a1 + 1348) = *(_QWORD *)(a1 + 1320);
    *(_DWORD *)(a1 + 1356) = *(_DWORD *)(a1 + 1328);
    CheckDlgButton(*(HWND *)(a1 + 16), 13075, *(_DWORD *)(a1 + 1304));
    CheckDlgButton(*(HWND *)(a1 + 16), 13076, *(_DWORD *)(a1 + 1308));
    if ( *(_DWORD *)(a1 + 1412) )
    {
      v17 = GetDlgItem(*(HWND *)(a1 + 16), 13156);
      EnableWindow(v17, 0);
    }
    if ( (*(_BYTE *)v2 & 4) != 0 )
    {
      v18 = GetDlgItem(*(HWND *)(a1 + 16), 13076);
      EnableWindow(v18, 0);
    }
    if ( *(_BYTE *)(a1 + 42) )
    {
      v19 = GetDlgItem(*(HWND *)(a1 + 16), 13077);
      DestroyWindow(v19);
    }
    else if ( !*(_DWORD *)(a1 + 8) )
    {
      v20 = GetDlgItem(*(HWND *)(a1 + 16), 13154);
      DestroyWindow(v20);
      CheckDlgButton(*(HWND *)(a1 + 16), 13077, *(_DWORD *)(a1 + 1312));
    }
    sub_18038628C(a1, a1 + 64);
    if ( (*(_BYTE *)v2 & 0x10) == 0 )
    {
      v21 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v21 = *(const WCHAR **)(a1 + 24);
      if ( (unsigned int)sub_18021B150(v21, *v2) )
        *(_DWORD *)(a1 + 12) = 1;
      sub_18047FA44(a1);
    }
    v22 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v22 = *(const WCHAR **)(a1 + 24);
    sub_180055790(pszPath, 260LL, (__int64)v22);
    PathRemoveFileSpecW(pszPath);
    sub_180387740(*(HWND *)(a1 + 16));
    *(_BYTE *)(a1 + 1328) = 0;
    if ( !(unsigned int)SHCORE_190(&unk_180601850) )
    {
      if ( *(_QWORD *)(a1 + 24) )
        v4 = *(const WCHAR **)(a1 + 24);
      if ( (int)sub_18036A83C(v23, (__int64)v4, v24, (_QWORD *)(a1 + 1448)) >= 0
        && (*(int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 1448) + 24LL))(*(_QWORD *)(a1 + 1448), v30) >= 0 )
      {
        *(_BYTE *)(a1 + 1328) = 1;
      }
    }
    if ( !*(_BYTE *)(a1 + 1328) )
      sub_180378614(a1);
    if ( *(_DWORD *)(a1 + 1324) )
    {
      v25 = 0LL;
      ppidlLast = 0LL;
      if ( *(_QWORD *)(a1 + 32) )
      {
        sub_180058D2C((void **)&ppidlLast, 0LL);
        sub_18036AD30(*(LPCITEMIDLIST *)(a1 + 32), &ppidlLast);
        v25 = (ITEMIDLIST *)ppidlLast;
        if ( ppidlLast )
        {
          if ( (int)EdpCheckAccess(ppidlLast, 0LL, v30) >= 0 && v30[0] == 2 )
          {
            *(_BYTE *)(a1 + 40) = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 1288) + 660LL) = 0;
          }
          v25 = (ITEMIDLIST *)ppidlLast;
        }
      }
      if ( v25 )
        CoTaskMemFree(v25);
    }
  }
  sub_180126614(a1);
  return 1LL;
}
