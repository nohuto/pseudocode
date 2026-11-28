/*
 * XREFs of SHELL32_853 @ 0x180054BF0
 * Callers:
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800093A8 @ 0x1800093A8 (sub_1800093A8.c)
 *     SHGetPathFromIDListW @ 0x180052D60 (SHGetPathFromIDListW.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     sub_18027EC18 @ 0x18027EC18 (sub_18027EC18.c)
 *     sub_18027F4B0 @ 0x18027F4B0 (sub_18027F4B0.c)
 *     sub_1803217E8 @ 0x1803217E8 (sub_1803217E8.c)
 *     sub_18032350C @ 0x18032350C (sub_18032350C.c)
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800B8F4C @ 0x1800B8F4C (sub_1800B8F4C.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211808 @ 0x180211808 (sub_180211808.c)
 */

__int64 __fastcall SHELL32_853(const ITEMIDLIST *Src, PWSTR *a2, int a3)
{
  PWSTR v3; // rbx
  PWSTR *v4; // rsi
  HRESULT v7; // eax
  const ITEMIDLIST *v8; // rdx
  unsigned int v9; // r8d
  __int64 cb; // rax
  size_t v11; // r14
  _WORD *v12; // rsi
  size_t v13; // r15
  unsigned __int16 v14; // ax
  _WORD *v15; // rcx
  _WORD *v16; // rdx
  HRESULT v17; // r14d
  __int64 v18; // rax
  int v19; // eax
  USHORT v20; // ax
  const ITEMIDLIST *i; // rsi
  PWSTR v22; // r14
  IShellFolder *v23; // r15
  void *v24; // rcx
  const ITEMIDLIST *j; // r12
  __int64 v26; // rax
  _WORD *v27; // rax
  USHORT v28; // ax
  LPMALLOC v30; // rax
  HRESULT v31; // eax
  DWORD LastError; // edi
  char v33; // di
  HRESULT v34; // [rsp+38h] [rbp-D0h]
  void *ppv; // [rsp+48h] [rbp-C0h] BYREF
  IShellFolder *psf; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp-A8h] BYREF
  LPMALLOC ppMalloc[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR szShortPath[264]; // [rsp+78h] [rbp-90h] BYREF

  v3 = 0LL;
  v4 = a2;
  *a2 = 0LL;
  v7 = CoInitializeEx(0LL, 6u);
  v34 = v7;
  if ( v7 == 1 )
  {
    v34 = 0;
  }
  else if ( v7 == -2147417850 )
  {
    v31 = CoInitializeEx(0LL, 4u);
    if ( v31 == 1 )
    {
      v34 = 0;
    }
    else
    {
      if ( v31 == -2147417850 )
        v31 = 1;
      v34 = v31;
    }
  }
  ppszPath = 0LL;
  if ( !Src || !Src->mkid.cb )
  {
    sub_180058D2C(&ppszPath, 0LL);
    v17 = SHGetKnownFolderPath_0(&stru_1805FCEC8, 0, 0LL, &ppszPath);
    goto LABEL_47;
  }
  psf = 0LL;
  v8 = Src;
  pidl = 0LL;
  v9 = 2;
  do
  {
    cb = v8->mkid.cb;
    if ( !(_WORD)cb )
      break;
    v9 += cb;
    v8 = (const ITEMIDLIST *)((char *)v8 + cb);
  }
  while ( v8 );
  v11 = v9;
  v12 = CoTaskMemAlloc(v9);
  if ( !v12 )
  {
    v17 = -2147024882;
LABEL_73:
    i = pidl;
    goto LABEL_26;
  }
  v13 = 0LL;
  if ( CoGetMalloc(1u, ppMalloc) >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v12);
    ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
  }
  memset(v12, 0, v13);
  memcpy(v12, Src, v11);
  v14 = *v12;
  if ( *v12 )
  {
    v15 = v12;
    do
    {
      v16 = v15;
      v15 = (_WORD *)((char *)v15 + v14);
      v14 = *v15;
    }
    while ( *v15 );
    *v16 = 0;
  }
  v17 = CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &stru_1805F47A8, &ppv);
  if ( v17 >= 0 )
  {
    v18 = *(_QWORD *)ppv;
    if ( *v12 )
      v19 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, const IID *, IShellFolder **))(v18 + 40))(
              ppv,
              v12,
              0LL,
              &stru_1805F47A8,
              &psf);
    else
      v19 = (*(__int64 (__fastcall **)(void *, const IID *, IShellFolder **))v18)(ppv, &stru_1805F47A8, &psf);
    v17 = v19;
    if ( v19 >= 0 && !psf )
      v17 = -2147467259;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree(v12);
  if ( v17 < 0 )
    goto LABEL_73;
  v20 = Src->mkid.cb;
  for ( i = Src; Src->mkid.cb; v20 = Src->mkid.cb )
  {
    i = Src;
    Src = (const ITEMIDLIST *)((char *)Src + v20);
  }
  pidl = i;
LABEL_26:
  if ( v17 < 0 )
    goto LABEL_63;
  v22 = ppszPath;
  if ( ppszPath )
  {
    LastError = GetLastError();
    CoTaskMemFree(v22);
    SetLastError(LastError);
    i = pidl;
  }
  v23 = psf;
  v24 = 0LL;
  ppv = 0LL;
  j = 0LL;
  v17 = -2147024809;
  if ( !i )
    goto LABEL_39;
  if ( psf )
  {
    v26 = i->mkid.cb;
    if ( !(_WORD)v26 || (v27 = (USHORT *)((char *)&i->mkid.cb + v26)) == 0LL || !*v27 )
    {
      v17 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &stru_1805F47A8,
              &ppv);
LABEL_35:
      if ( v17 >= 0 )
      {
        v28 = i->mkid.cb;
        for ( j = i; i->mkid.cb; v28 = i->mkid.cb )
        {
          j = i;
          i = (const ITEMIDLIST *)((char *)i + v28);
        }
      }
      goto LABEL_38;
    }
  }
  v17 = sub_1800E3A00(i, ppMalloc);
  if ( v17 >= 0 )
  {
    v17 = SHBindToObject(v23, (LPCITEMIDLIST)ppMalloc[0], 0LL, &stru_1805F47A8, &ppv);
    CoTaskMemFree(ppMalloc[0]);
    goto LABEL_35;
  }
LABEL_38:
  v24 = ppv;
  v23 = psf;
LABEL_39:
  if ( v17 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, WCHAR *))(*(_QWORD *)v24 + 88LL))(
            v24,
            j,
            0x8000LL,
            szShortPath);
    if ( v17 >= 0 )
      v17 = SHCORE_143(szShortPath, j, &ppszPath);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v23 = psf;
    if ( v17 >= 0 )
    {
      LODWORD(ppv) = 0x40000000;
      v17 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, void **))psf->lpVtbl->GetAttributesOf)(
              psf,
              1LL,
              &pidl,
              &ppv);
      if ( v17 >= 0 && ((unsigned int)ppv & 0x40000000) == 0 )
      {
        if ( (a3 & 0x1000000) == 0
          || SHCreateItemWithParent(0LL, psf, pidl, &stru_1805F46A0, (void **)ppMalloc) < 0
          || (v33 = sub_180211808(ppMalloc[0], 2LL),
              ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]),
              !v33) )
        {
          if ( (a3 & 2) == 0 )
            goto LABEL_62;
          v17 = SHCORE_142(psf, ppMalloc);
          if ( v17 < 0 )
            goto LABEL_62;
          v30 = ppMalloc[0] - 0x23A297E180A8552LL;
          if ( ppMalloc[0] == (LPMALLOC)0x11D14BF0C0542A90LL )
            v30 = (LPMALLOC)((char *)ppMalloc[1] - 0x49C80DC9A000EE83LL);
          if ( v30 )
LABEL_62:
            v17 = -2147467259;
        }
      }
      v23 = psf;
    }
  }
  ((void (__fastcall *)(IShellFolder *))v23->lpVtbl->Release)(v23);
  v4 = a2;
LABEL_47:
  if ( v17 >= 0 )
  {
    if ( (a3 & 1) != 0 && GetShortPathNameW(ppszPath, szShortPath, 0x104u) )
    {
      sub_18004D410(&pidl, (char *)szShortPath, 0xFFFFFFFFFFFFFFFFuLL);
      if ( pidl )
      {
        sub_1800B8F4C(&ppszPath, &pidl);
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
      }
      else
      {
        v17 = -2147024882;
      }
    }
    if ( v17 >= 0 )
    {
      *v4 = ppszPath;
      ppszPath = 0LL;
      goto LABEL_51;
    }
  }
LABEL_63:
  v3 = ppszPath;
LABEL_51:
  if ( !v34 )
  {
    CoUninitialize();
    v3 = ppszPath;
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)v17;
}
