/*
 * XREFs of sub_1804BFD80 @ 0x1804BFD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 *     ILLoadFromStreamEx @ 0x1802749B0 (ILLoadFromStreamEx.c)
 *     ILSaveToStream @ 0x180274B00 (ILSaveToStream.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     sub_1804C0768 @ 0x1804C0768 (sub_1804C0768.c)
 *     sub_1804C0B3C @ 0x1804C0B3C (sub_1804C0B3C.c)
 *     sub_1804C10B8 @ 0x1804C10B8 (sub_1804C10B8.c)
 */

__int64 __fastcall sub_1804BFD80(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  IStream *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  IStream *v9; // rax
  LPITEMIDLIST v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  _browseinfoW bi; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[16]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v24[264]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v25[928]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( (int)sub_1801CC0E8(a2, (__int64)&off_1805D9F90, &pidl) >= 0
    && (v4 = *(_DWORD *)(a1 + 44), (_DWORD)pidl == v4)
    && (v5 = *(_QWORD *)(a1 + 56)) != 0 )
  {
    hkey = 0LL;
    p_pidl = &pidl;
    v6 = 0LL;
    pidl = 0LL;
    v19 = v5;
    v20 = a1;
    bi.ulFlags = 1392;
    bi.pidlRoot = 0LL;
    bi.pszDisplayName = 0LL;
    v18 = v4 != 0;
    v21 = a1 + 48;
    bi.hwndOwner = *(HWND *)(a2 + 8);
    bi.lpszTitle = (LPCWSTR)v25;
    bi.lpfn = (BFFCALLBACK)sub_1804BE8E0;
    bi.lParam = (LPARAM)&p_pidl;
    *(_QWORD *)&bi.iImage = 0LL;
    sub_1804C0B3C(a1, v25);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &hkey) )
    {
      v9 = SHOpenRegStream2W(hkey, L"CopyMoveTo", L"LastFolder", 2u);
      v6 = v9;
      if ( v9 )
        ILLoadFromStreamEx(v9, &pidl);
      sub_1804C0768(&pidl);
    }
    IUnknown_EnableModeless(*(_QWORD *)(a1 + 24), 0LL, v7, v8);
    v10 = SHBrowseForFolderW(&bi);
    IUnknown_EnableModeless(*(_QWORD *)(a1 + 24), 1LL, v11, v12);
    if ( v10 )
      v13 = sub_1804C10B8(v10, *(_QWORD *)(a1 + 24));
    else
      v13 = -2147467259;
    if ( v6 )
    {
      if ( !v13
        && (int)sub_180049148(v10, 0x8000u, v24, 0x104u, 0LL) >= 0
        && !(unsigned int)api_ms_win_shcore_path_l1_1_0_170(v24) )
      {
        ((void (__fastcall *)(IStream *, _QWORD, _QWORD, _BYTE *))v6->lpVtbl->Seek)(v6, 0LL, 0LL, v23);
        ILSaveToStream(v6, v10);
      }
      ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
    }
    if ( hkey )
      RegCloseKey(hkey);
    CoTaskMemFree(v10);
    CoTaskMemFree(pidl);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v13;
}
