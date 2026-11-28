/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180465F64
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804659B0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x1800407FC (SHGetFileInfoW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18004D09C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18004E1C0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ILRemoveLastID @ 0x18004E350 (ILRemoveLastID.c)
 *     _ILIsParent @ 0x18008C854 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     PathComposeWithArgs @ 0x1801F7614 (PathComposeWithArgs.c)
 *     SetLinkFlags @ 0x18021F9C4 (SetLinkFlags.c)
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x18046512C (-_DisableAllChildren@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x180465430 (-_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180466918 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  UINT v3; // r9d
  HWND v4; // rcx
  HWND DlgItem; // r15
  __int64 LinkExtraData; // rax
  void *v7; // r14
  __int64 v8; // rbx
  UINT v9; // edx
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  int v17; // eax
  UINT v18; // r9d
  bool v19; // zf
  DWORD v20; // edx
  UINT v21; // r9d
  const WCHAR *FileNameW; // rax
  HWND v23; // rcx
  HWND v24; // rax
  HWND v25; // rax
  HWND v26; // rbx
  signed int v27; // eax
  _DWORD *v28; // rax
  unsigned int i; // ecx
  signed int v30; // eax
  __int64 v31; // rax
  UINT v32; // r14d
  struct IBindCtx *v33; // r8
  HWND v34; // rbx
  __int64 v35; // rcx
  HWND v36; // rax
  LPITEMIDLIST v37; // rcx
  void *v38; // rcx
  LPITEMIDLIST pcchValueBuf; // [rsp+38h] [rbp-D0h] BYREF
  int v40; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v41; // [rsp+44h] [rbp-C4h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v43[3]; // [rsp+50h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+328h] [rbp+220h] BYREF
  WCHAR pszStr2[16]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR String[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR pszPath[264]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Buffer[264]; // [rsp+9B8h] [rbp+8B0h] BYREF

  v2 = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0) & 0x2000;
  SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    v4 = (HWND)*((_QWORD *)a1 + 2);
    LODWORD(pcchValueBuf) = 260;
    DlgItem = GetDlgItem(v4, 13059);
    _DisableAllChildren(*((HWND *)a1 + 2));
    _UpdateLinkIcon(a1, 0LL);
    LinkExtraData = _GetLinkExtraData(*((struct IShellLinkW **)a1 + 1));
    v7 = (void *)LinkExtraData;
    if ( LinkExtraData )
    {
      v8 = LinkExtraData + 268;
      if ( (unsigned int)MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 268) == 1 )
      {
        v9 = 4234;
LABEL_7:
        LoadStringW(g_hinst, v9, Buffer, 260);
        SetWindowTextW(DlgItem, Buffer);
        EnableWindow(DlgItem, 1);
        if ( v7 )
        {
          if ( !MsiGetProductInfoW((LPCWSTR)v8, L"ProductName", Buffer, (LPDWORD)&pcchValueBuf) )
          {
            v10 = GetDlgItem(*((HWND *)a1 + 2), 13058);
            SetWindowTextW(v10, Buffer);
          }
          LocalFree(v7);
        }
        v11 = GetDlgItem(*((HWND *)a1 + 2), 102);
        EnableWindow(v11, 1);
        v12 = GetDlgItem(*((HWND *)a1 + 2), 12290);
        EnableWindow(v12, 1);
        v13 = GetDlgItem(*((HWND *)a1 + 2), 13316);
        EnableWindow(v13, 1);
        v14 = GetDlgItem(*((HWND *)a1 + 2), 13320);
        EnableWindow(v14, 1);
        v15 = GetDlgItem(*((HWND *)a1 + 2), 13313);
        EnableWindow(v15, 1);
        v16 = GetDlgItem(*((HWND *)a1 + 2), 13154);
        EnableWindow(v16, 1);
        goto LABEL_26;
      }
    }
    else
    {
      v8 = 268LL;
    }
    v9 = 4233;
    goto LABEL_7;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**((_QWORD **)a1 + 1) + 24LL))(
          *((_QWORD *)a1 + 1),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v19 = v17 == 0;
  if ( v17 < 0 )
    v19 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**((_QWORD **)a1 + 1) + 24LL))(
            *((_QWORD *)a1 + 1),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  if ( !v19 )
  {
    v23 = (HWND)*((_QWORD *)a1 + 2);
    *((_DWORD *)a1 + 8) = 0;
    v24 = GetDlgItem(v23, 13058);
    EnableWindow(v24, 0);
    v25 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v25, 0);
    (*(void (__fastcall **)(_QWORD, LPITEMIDLIST *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pcchValueBuf);
    if ( !pcchValueBuf )
      goto LABEL_26;
    SHGetNameAndFlagsW(pcchValueBuf, 0xC000u, pszPath, 0x104u, 0LL);
    wcscpy(pszStr2, (const wchar_t *)"s\x00e\x00a\x00r\x00c\x00h\x00-\x00m\x00s\x00:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
      SHGetNameAndFlagsW(pcchValueBuf, 0x4000u, pszPath, 0x104u, 0LL);
    ILRemoveLastID(pcchValueBuf);
    SHGetNameAndFlagsW(pcchValueBuf, 0, String, 0x104u, 0LL);
    CoTaskMemFree(pcchValueBuf);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13065, String);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13059, pszPath);
    goto LABEL_25;
  }
  v20 = dwFileAttributes[0];
  *((_DWORD *)a1 + 8) = 1;
  if ( !SHGetFileInfoW(pszPath, v20, &psfi, v18, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW(pszPath, Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW(Buffer, dwFileAttributes[0], &psfi, v21, 0x410u);
  }
  SetDlgItemTextW(*((HWND *)a1 + 2), 13059, psfi.szTypeName);
  StringCchCopyW((char *)String, 260LL, (char *)pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13065, FileNameW);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 80LL))(*((_QWORD *)a1 + 1), String, 260LL);
  PathComposeWithArgs(pszPath, (char *)String);
  GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
  if ( lstrcmpW(pszPath, String) )
LABEL_25:
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
LABEL_26:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 64LL))(*((_QWORD *)a1 + 1), String, 260LL);
  v26 = (HWND)*((_QWORD *)a1 + 2);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v26, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 48LL))(*((_QWORD *)a1 + 1), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13313, String);
  (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), &v41);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, v41, 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v27 = 4167;
  v40 = 4167;
  do
  {
    LoadStringW(g_hinst, v27, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v27 = v40 + 1;
    v40 = v27;
  }
  while ( v27 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v40);
  v28 = &unk_18061B850;
  for ( i = 0; i < 3; ++i )
  {
    if ( *v28 == v40 )
      break;
    ++v28;
  }
  v30 = 0;
  if ( i != 3 )
    v30 = i;
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v30, 0LL);
  _UpdateLinkIcon(a1, 0LL);
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), v43) >= 0 )
  {
    v31 = *(_QWORD *)&CLSID_SymLink.Data1 - v43[0];
    if ( *(_QWORD *)&CLSID_SymLink.Data1 == v43[0] )
      v31 = *(_QWORD *)CLSID_SymLink.Data4 - v43[1];
    if ( !v31 )
    {
      _DisableAllChildren(*((HWND *)a1 + 2));
      v32 = 1033;
      if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST *))(**((_QWORD **)a1 + 1) + 32LL))(
             *((_QWORD *)a1 + 1),
             &pcchValueBuf) >= 0 )
      {
        v32 = (unsigned int)SHGetAttributesWithBindCtx(0LL, pcchValueBuf, v33, 0x20000000) != 0 ? 1033 : 1040;
        CoTaskMemFree(pcchValueBuf);
      }
      v34 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      LoadStringW(g_hinst, v32, Buffer, 260);
      SetWindowTextW(v34, Buffer);
      EnableWindow(v34, 1);
    }
  }
  v35 = *((_QWORD *)a1 + 1);
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v35 + 32LL))(v35, &pv) >= 0 )
  {
    pcchValueBuf = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &pcchValueBuf) >= 0
      && ILIsParent((char *)pcchValueBuf, pv, 1) )
    {
      v36 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v36, 0);
    }
    v37 = pcchValueBuf;
    pcchValueBuf = 0LL;
    CoTaskMemFree(v37);
  }
  v38 = pv;
  pv = 0LL;
  CoTaskMemFree(v38);
}
