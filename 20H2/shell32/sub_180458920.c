/*
 * XREFs of sub_180458920 @ 0x180458920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DAFD8 @ 0x1801DAFD8 (sub_1801DAFD8.c)
 *     CDefFolderMenu_Create2 @ 0x180232380 (CDefFolderMenu_Create2.c)
 *     SHELL32_264 @ 0x180245DC0 (SHELL32_264.c)
 *     sub_1804576B0 @ 0x1804576B0 (sub_1804576B0.c)
 *     sub_180457A2C @ 0x180457A2C (sub_180457A2C.c)
 *     sub_1804587E8 @ 0x1804587E8 (sub_1804587E8.c)
 *     sub_180458FE4 @ 0x180458FE4 (sub_180458FE4.c)
 *     sub_180459004 @ 0x180459004 (sub_180459004.c)
 *     sub_18045915C @ 0x18045915C (sub_18045915C.c)
 *     sub_1804592C8 @ 0x1804592C8 (sub_1804592C8.c)
 *     sub_1804595D4 @ 0x1804595D4 (sub_1804595D4.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180458920(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IShellFolder **),
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IID *riid,
        __int64 a6,
        IContextMenu **ppcm)
{
  ITEMIDLIST *v10; // rdx
  int Icon; // ebx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  ITEMIDLIST *v16; // rcx
  int v17; // eax
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // rcx
  ITEMIDLIST *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rsi
  ITEMIDLIST *v22; // rcx
  HWND v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rcx
  _QWORD *v32; // r9
  unsigned int v33; // esi
  const ITEMIDLIST *v35; // [rsp+58h] [rbp-A8h] BYREF
  char v36; // [rsp+60h] [rbp-A0h]
  HWND hwnd; // [rsp+68h] [rbp-98h]
  IShellFolder *psf; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+78h] [rbp-88h] BYREF
  WCHAR v40[264]; // [rsp+80h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+2E8h] [rbp+1E8h]

  hwnd = a2;
  v10 = 0LL;
  *ppcm = 0LL;
  Icon = -2147024809;
  if ( a3 && a4 )
    v12 = sub_180459004(*a4);
  else
    v12 = 0LL;
  if ( !v12 )
    return (unsigned int)Icon;
  v13 = *(_QWORD *)&riid->Data1 - 136427LL;
  if ( *(_QWORD *)&riid->Data1 == 136427LL )
    v13 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v13 )
    goto LABEL_76;
  v14 = *(_QWORD *)&riid->Data1 - 136442LL;
  if ( *(_QWORD *)&riid->Data1 == 136442LL )
    v14 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v14 )
  {
LABEL_76:
    if ( (unsigned int)sub_180458FE4(v12) )
      v33 = 50;
    else
      v33 = sub_1804595D4(v31, *v32);
    Icon = SHCreateDefaultExtractIcon(&stru_1805F3220, (void **)&pidlFolder);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 24LL))(
               pidlFolder,
               4LL);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
                 pidlFolder,
                 0LL,
                 v33);
        if ( Icon >= 0 )
        {
          Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 64LL))(
                   pidlFolder,
                   0LL,
                   3LL);
          if ( Icon >= 0 )
            Icon = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, IID *, IContextMenu **))&pidlFolder->mkid.cb)(
                     pidlFolder,
                     riid,
                     ppcm);
        }
      }
    }
    sub_1800444F8((__int64 *)&pidlFolder);
    return (unsigned int)Icon;
  }
  v15 = *(_QWORD *)&riid->Data1 - 136420LL;
  if ( *(_QWORD *)&riid->Data1 == 136420LL )
    v15 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v15 )
  {
    Icon = (**a1)(a1, &stru_1805F47A8, &psf);
    if ( Icon < 0 )
      return (unsigned int)Icon;
    pidlFolder = 0LL;
    v35 = 0LL;
    v36 = 1;
    Icon = sub_1804587E8((__int64)a1, (__int64)&v35);
    if ( v36 )
    {
      v16 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = v35;
      if ( v16 )
        CoTaskMemFree(v16);
    }
    if ( Icon >= 0 )
    {
      v17 = sub_180458FE4(v12);
      pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))&sub_1804596C0;
      if ( !v17 )
        pfn = sub_180459410;
      Icon = CDefFolderMenu_Create2(pidlFolder, hwnd, a3, a4, psf, pfn, 0, 0LL, ppcm);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    else
    {
      sub_18006CA9C((int)retaddr, 714, (int)"shell\\shell32\\netfldr_ui.cpp", Icon);
    }
    v19 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = 0LL;
    goto LABEL_39;
  }
  v20 = *(_QWORD *)&riid->Data1 - 270LL;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v20 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v20 )
  {
    pidlFolder = v10;
    v35 = v10;
    v36 = 1;
    Icon = sub_1804587E8((__int64)a1, (__int64)&v35);
    v21 = 0LL;
    if ( v36 )
    {
      v22 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = v35;
      if ( v22 )
        CoTaskMemFree(v22);
    }
    if ( Icon >= 0 )
    {
      v23 = (HWND)sub_180040F50(0x848uLL);
      hwnd = v23;
      if ( v23 )
        v21 = sub_180457A2C(v23, (__int64)a1, (void *)pidlFolder, a3, (__int64)a4);
      if ( v21 )
      {
        Icon = (*(__int64 (__fastcall **)(_QWORD *, IID *, IContextMenu **))*v21)(v21, riid, ppcm);
        (*(void (__fastcall **)(_QWORD *))(*v21 + 16LL))(v21);
      }
      else
      {
        Icon = -2147024882;
      }
      v19 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = 0LL;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 729, (int)"shell\\shell32\\netfldr_ui.cpp", Icon);
      v19 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = 0LL;
    }
LABEL_39:
    if ( v19 )
      CoTaskMemFree(v19);
    return (unsigned int)Icon;
  }
  v24 = *(_QWORD *)&riid->Data1 - 290LL;
  if ( *(_QWORD *)&riid->Data1 == 290LL )
    v24 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v24 )
  {
    if ( (unsigned int)sub_180458FE4(v12) )
    {
      sub_1804592C8(v25, v40);
      return (unsigned int)sub_1801DAFD8(v26, v40, ppcm);
    }
    Icon = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IShellFolder **), LPCITEMIDLIST, _QWORD, const IID *, IShellFolder **))(*a1)[5])(
             a1,
             *a4,
             0LL,
             &stru_1805F47A8,
             &psf);
    if ( Icon >= 0 )
    {
      Icon = ((__int64 (__fastcall *)(IShellFolder *, HWND, IID *, IContextMenu **))psf->lpVtbl->CreateViewObject)(
               psf,
               hwnd,
               riid,
               ppcm);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    return (unsigned int)Icon;
  }
  v28 = *(_QWORD *)&riid->Data1 - 136448LL;
  if ( *(_QWORD *)&riid->Data1 == 136448LL )
    v28 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v28 )
  {
    if ( (*(_BYTE *)(v12 + 2) & 0xF) != 7 )
      return (unsigned int)Icon;
    return (unsigned int)SHELL32_264(0LL, &v10->mkid.cb, 0LL, (OLECHAR *)0x2602, riid, (void **)ppcm);
  }
  v29 = 0x11D23C3FC46CA590LL - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
    v29 = 0x57CA05F80000E6BELL - *(_QWORD *)riid->Data4;
  if ( !v29 )
  {
    v40[0] = (unsigned __int16)v10;
    pidlFolder = v10;
    Icon = sub_1804576B0((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 4, (__int64 *)&pidlFolder);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, LPCITEMIDLIST *, __int64, WCHAR *))(*(_QWORD *)&pidlFolder->mkid.cb
                                                                                                 + 40LL))(
               pidlFolder,
               a3,
               a4,
               260LL,
               v40);
      if ( Icon >= 0 )
      {
        Icon = sub_18045915C((_DWORD)a1, v12, (unsigned int)v40, (_DWORD)riid, (__int64)ppcm);
        goto LABEL_63;
      }
      v30 = 774;
    }
    else
    {
      v30 = 773;
    }
    sub_18006CA9C((int)retaddr, v30, (int)"shell\\shell32\\netfldr_ui.cpp", Icon);
LABEL_63:
    sub_18001D3AC((__int64 *)&pidlFolder);
  }
  return (unsigned int)Icon;
}
