/*
 * XREFs of sub_18048D824 @ 0x18048D824
 * Callers:
 *     sub_18048D270 @ 0x18048D270 (sub_18048D270.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021AF84 @ 0x18021AF84 (sub_18021AF84.c)
 *     sub_1802465A4 @ 0x1802465A4 (sub_1802465A4.c)
 *     sub_18048C9E4 @ 0x18048C9E4 (sub_18048C9E4.c)
 *     sub_18048CCE8 @ 0x18048CCE8 (sub_18048CCE8.c)
 *     sub_18048E1F4 @ 0x18048E1F4 (sub_18048E1F4.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18048D824(__int64 a1)
{
  __int16 v2; // bx
  UINT v3; // r9d
  HWND DlgItem; // r15
  __int64 v5; // rax
  void *v6; // r14
  __int64 v7; // rbx
  UINT v8; // edx
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  int v16; // eax
  UINT v17; // r9d
  bool v18; // zf
  UINT v19; // r9d
  const WCHAR *FileNameW; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rbx
  signed int v24; // eax
  unsigned int v25; // ecx
  _DWORD *v26; // rax
  signed int v27; // eax
  __int64 v28; // rax
  UINT v29; // r14d
  __int64 v30; // r8
  HWND v31; // rbx
  HWND v32; // rax
  LPITEMIDLIST v33; // rcx
  void *v34; // rcx
  LPITEMIDLIST pcchValueBuf; // [rsp+38h] [rbp-D0h] BYREF
  int v36; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v37; // [rsp+44h] [rbp-C4h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v39[3]; // [rsp+50h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+328h] [rbp+220h] BYREF
  WCHAR pszStr2[16]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR String[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR pszPath[264]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Buffer[264]; // [rsp+9B8h] [rbp+8B0h] BYREF

  v2 = sub_1802465A4(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8), 0, 0);
  *(_DWORD *)(a1 + 72) = sub_1802465A4(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8), 0, 0) & 0x2000;
  SHGetFileInfoW_0((LPCWSTR)(a1 + 76), 0, &psfi, v3, 0x200u);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    LODWORD(pcchValueBuf) = 260;
    DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13059);
    sub_18048C9E4(*(HWND *)(a1 + 16));
    sub_18048E1F4(a1, 0LL);
    v5 = sub_18048CCE8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8));
    v6 = (void *)v5;
    if ( v5 )
    {
      v7 = v5 + 268;
      if ( (unsigned int)MsiQueryFeatureStateFromDescriptorW(v5 + 268) == 1 )
      {
        v8 = 4234;
LABEL_7:
        LoadStringW(hInstance, v8, Buffer, 260);
        SetWindowTextW(DlgItem, Buffer);
        EnableWindow(DlgItem, 1);
        if ( v6 )
        {
          if ( !MsiGetProductInfoW((LPCWSTR)v7, L"ProductName", Buffer, (LPDWORD)&pcchValueBuf) )
          {
            v9 = GetDlgItem(*(HWND *)(a1 + 16), 13058);
            SetWindowTextW(v9, Buffer);
          }
          LocalFree(v6);
        }
        v10 = GetDlgItem(*(HWND *)(a1 + 16), 102);
        EnableWindow(v10, 1);
        v11 = GetDlgItem(*(HWND *)(a1 + 16), 12290);
        EnableWindow(v11, 1);
        v12 = GetDlgItem(*(HWND *)(a1 + 16), 13316);
        EnableWindow(v12, 1);
        v13 = GetDlgItem(*(HWND *)(a1 + 16), 13320);
        EnableWindow(v13, 1);
        v14 = GetDlgItem(*(HWND *)(a1 + 16), 13313);
        EnableWindow(v14, 1);
        v15 = GetDlgItem(*(HWND *)(a1 + 16), 13154);
        EnableWindow(v15, 1);
        goto LABEL_26;
      }
    }
    else
    {
      v7 = 268LL;
    }
    v8 = 4233;
    goto LABEL_7;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**(_QWORD **)(a1 + 8) + 24LL))(
          *(_QWORD *)(a1 + 8),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v18 = v16 == 0;
  if ( v16 < 0 )
    v18 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**(_QWORD **)(a1 + 8) + 24LL))(
            *(_QWORD *)(a1 + 8),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  if ( !v18 )
  {
    *(_DWORD *)(a1 + 32) = 0;
    v21 = GetDlgItem(*(HWND *)(a1 + 16), 13058);
    EnableWindow(v21, 0);
    v22 = GetDlgItem(*(HWND *)(a1 + 16), 12290);
    EnableWindow(v22, 0);
    (*(void (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8), &pcchValueBuf);
    if ( !pcchValueBuf )
      goto LABEL_26;
    sub_180049148(pcchValueBuf, 0xC000u, pszPath, 0x104u, 0LL);
    wcscpy(pszStr2, L"search-ms:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
      sub_180049148(pcchValueBuf, 0x4000u, pszPath, 0x104u, 0LL);
    ILRemoveLastID(pcchValueBuf);
    sub_180049148(pcchValueBuf, 0, String, 0x104u, 0LL);
    CoTaskMemFree(pcchValueBuf);
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13065, String);
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13059, pszPath);
    goto LABEL_25;
  }
  *(_DWORD *)(a1 + 32) = 1;
  if ( !SHGetFileInfoW_0(pszPath, dwFileAttributes[0], &psfi, v17, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW(pszPath, Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW_0(Buffer, dwFileAttributes[0], &psfi, v19, 0x410u);
  }
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13059, psfi.szTypeName);
  sub_180055790(String, 260LL, (__int64)pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13065, FileNameW);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**(_QWORD **)(a1 + 8) + 80LL))(*(_QWORD *)(a1 + 8), String, 260LL);
  sub_18021AF84(pszPath, String);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13058, String, 260);
  if ( lstrcmpW(pszPath, String) )
LABEL_25:
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13058, pszPath);
LABEL_26:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**(_QWORD **)(a1 + 8) + 64LL))(*(_QWORD *)(a1 + 8), String, 260LL);
  v23 = *(HWND *)(a1 + 16);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v23, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**(_QWORD **)(a1 + 8) + 48LL))(*(_QWORD *)(a1 + 8), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String);
  (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)(a1 + 8) + 96LL))(*(_QWORD *)(a1 + 8), &v37);
  SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x401u, v37, 0LL);
  SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x14Bu, 0LL, 0LL);
  v24 = 4167;
  v36 = 4167;
  do
  {
    LoadStringW(hInstance, v24, String, 260);
    SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x143u, 0LL, (LPARAM)String);
    v24 = v36 + 1;
    v36 = v24;
  }
  while ( v24 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 8) + 112LL))(*(_QWORD *)(a1 + 8), &v36);
  v25 = 0;
  v26 = &unk_180646230;
  do
  {
    if ( *v26 == v36 )
      break;
    ++v25;
    ++v26;
  }
  while ( v25 < 3 );
  v27 = 0;
  if ( v25 != 3 )
    v27 = v25;
  SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x14Eu, v27, 0LL);
  sub_18048E1F4(a1, 0LL);
  if ( (int)SHCORE_142(*(_QWORD *)(a1 + 8), v39) >= 0 )
  {
    v28 = 0x42B62D1485CFCCAFLL - v39[0];
    if ( v39[0] == 0x42B62D1485CFCCAFLL )
      v28 = 0xE716D0650FF4B680uLL - v39[1];
    if ( !v28 )
    {
      sub_18048C9E4(*(HWND *)(a1 + 16));
      v29 = 1033;
      if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)(a1 + 8) + 32LL))(
             *(_QWORD *)(a1 + 8),
             &pcchValueBuf) >= 0 )
      {
        v29 = (unsigned int)sub_1800A9940(0LL, &pcchValueBuf->mkid.cb, v30, 0x20000000) != 0 ? 1033 : 1040;
        CoTaskMemFree(pcchValueBuf);
      }
      v31 = GetDlgItem(*(HWND *)(a1 + 16), 13318);
      LoadStringW(hInstance, v29, Buffer, 260);
      SetWindowTextW(v31, Buffer);
      EnableWindow(v31, 1);
    }
  }
  pv = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8), &pv) >= 0 )
  {
    pcchValueBuf = 0LL;
    if ( SHGetKnownFolderIDList_0(&stru_1805FA520, 0x4000u, 0LL, &pcchValueBuf) >= 0
      && sub_180055870(&pcchValueBuf->mkid.cb, (unsigned __int16 *)pv, 1) )
    {
      v32 = GetDlgItem(*(HWND *)(a1 + 16), 13318);
      EnableWindow(v32, 0);
    }
    v33 = pcchValueBuf;
    pcchValueBuf = 0LL;
    CoTaskMemFree(v33);
  }
  v34 = pv;
  pv = 0LL;
  CoTaskMemFree(v34);
}
