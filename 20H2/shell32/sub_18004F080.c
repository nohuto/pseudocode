/*
 * XREFs of sub_18004F080 @ 0x18004F080
 * Callers:
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     SHCloneSpecialIDList @ 0x1800C5810 (SHCloneSpecialIDList.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18011DBAC @ 0x18011DBAC (sub_18011DBAC.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1802742DC @ 0x1802742DC (sub_1802742DC.c)
 */

// Hidden C++ exception states: #wind=2
LPITEMIDLIST __fastcall sub_18004F080(void *Src, int *a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  int *v3; // r13
  LPVOID v5; // rsi
  int v6; // ebx
  __int64 v7; // rdi
  WCHAR *v8; // rbx
  const WCHAR *v9; // r15
  int v10; // r12d
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // esi
  __int64 v15; // rdi
  int v16; // esi
  __int64 v17; // rdi
  HRESULT v18; // edi
  LPBC v19; // r14
  HRESULT v20; // edi
  __int64 v21; // rdx
  IBindCtx *v22; // r15
  void *v23; // rdi
  __int64 (__fastcall *v24)(void *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD); // r13
  LPWSTR v25; // r12
  unsigned __int16 *v26; // r15
  unsigned __int16 *v27; // r14
  int v28; // esi
  IBindCtx *v29; // rdi
  __int64 v30; // rsi
  unsigned __int16 *v31; // rcx
  int v32; // r11d
  unsigned int v33; // r9d
  __int64 v34; // rdx
  unsigned __int16 *v35; // rcx
  int v36; // r10d
  int v37; // r8d
  __int64 v38; // rdx
  LPCWSTR psz; // [rsp+40h] [rbp-C0h] BYREF
  void *Buf2; // [rsp+48h] [rbp-B8h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h] BYREF
  LPWSTR ppwsz; // [rsp+88h] [rbp-78h] BYREF
  int *v50; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp-60h] BYREF
  HWND phwnd; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-50h] BYREF
  IBindCtx *v55; // [rsp+B8h] [rbp-48h] BYREF
  void *v56; // [rsp+C0h] [rbp-40h] BYREF
  int v57; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v58[2]; // [rsp+D0h] [rbp-30h] BYREF
  PWSTR pszPath[2]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v60[148]; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+388h] [rbp+288h]

  v3 = a2;
  v50 = a2;
  v5 = 0LL;
  v56 = 0LL;
  if ( !Src )
    return SHCloneSpecialIDList(0LL, 16, 0);
  if ( a3 )
  {
    v6 = (**a3)(a3, &stru_1805F46A0, &v43);
  }
  else
  {
    v43 = 0LL;
    v6 = CShellItem_CreateInstance(0LL, &unk_1805F4658, &psz);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPCWSTR, void *))(*(_QWORD *)psz + 32LL))(psz, Src);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(LPCWSTR, const IID *, __int64 *))psz)(psz, &stru_1805F46A0, &v43);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)psz + 16LL))(psz);
    }
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v43 + 24LL))(
           v43,
           0LL,
           &unk_1805F45B8,
           &stru_1805F45C8,
           &v54) >= 0 )
    {
      sub_1800D0680(Src);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      v5 = v56;
LABEL_73:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      return (LPITEMIDLIST)v5;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v43 + 48LL))(v43, 1077936128LL, &v57) < 0
      || v57 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v43 + 40LL))(v43, 2147844096LL, &psz) < 0 )
    {
      goto LABEL_73;
    }
    v7 = -1LL;
    sub_18011DBAC(pszPath, psz, -1LL);
    v8 = pszPath[0];
    if ( pszPath[0] )
    {
      do
        ++v7;
      while ( pszPath[0][v7] );
      if ( PathCchStripToRoot(pszPath[0], v7 + 1) < 0 )
      {
        sub_1801E13B8(retaddr, 3196LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
      }
      else if ( !(unsigned int)SHRestrictionLookup(
                                 1073741969LL,
                                 0LL,
                                 &unk_18058B8A0,
                                 &unk_1806D7A50,
                                 156,
                                 &unk_1806D5864)
             || !PathIsUNCW(psz) && GetDriveTypeW(v8) != 4 )
      {
        v9 = psz;
        memset(&v60[1], 0, 0x24CuLL);
        v60[0] = 16;
        Buf2 = 0LL;
        v48 = 0LL;
        v10 = 1;
        if ( (int)CShellItem_CreateInstance(0LL, &unk_1805F4658, &v46) < 0 )
          goto LABEL_69;
        v11 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v46 + 32LL))(v46, Src);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v46)(v46, &stru_1805F46A0, &v48);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        if ( v11 < 0 )
          goto LABEL_69;
        v14 = sub_180050DF0(v48, v12, v13, &v47);
        if ( v14 >= 0 )
        {
          v15 = v47;
          v14 = -2147467262;
          if ( v47 )
          {
            v14 = sub_180050844(v47, &Buf2);
            if ( v14 < 0 )
            {
              v14 = sub_1800C8618(v15, &unk_1805F4658, &v51);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v51 + 40LL))(v51, &Buf2);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
              }
            }
            v15 = v47;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        if ( v14 < 0 )
          goto LABEL_69;
        v5 = 0LL;
        pv = 0LL;
        if ( *v9 )
        {
          ppbc = 0LL;
          v44 = 0LL;
          v16 = -2147024882;
          v17 = sub_1801119B0(632LL, &unk_1806D9678);
          ppwsz = (LPWSTR)v17;
          if ( v17 )
          {
            *(_QWORD *)v17 = &off_18058C7A0;
            *(_DWORD *)(v17 + 8) = 1;
            memset((void *)(v17 + 40), 0, 0x250uLL);
            *(_QWORD *)(v17 + 16) = 0LL;
            *(_OWORD *)(v17 + 24) = xmmword_1805F46B0;
            v16 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v17)(v17, &unk_1805F46C0, &v44);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          if ( v16 < 0 )
          {
            v5 = 0LL;
          }
          else
          {
            (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v44 + 24LL))(v44, v60);
            v18 = CreateBindCtx(0, &ppbc);
            v5 = 0LL;
            if ( v18 >= 0 )
            {
              v58[0] = 16LL;
              v58[1] = 4096LL;
              v18 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v58);
              if ( v18 < 0 )
                sub_1800444F8((__int64 *)&ppbc);
            }
            if ( v18 >= 0 )
              ((void (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                ppbc,
                L"File System Bind Data",
                v44);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
            if ( v18 >= 0 )
            {
              v19 = ppbc;
              v20 = SHStrDupW(v9, &ppwsz);
              if ( v20 >= 0 )
              {
                v56 = 0LL;
                v20 = STORAGE_SHGetDesktopFolderWorker(&v56);
                if ( v20 >= 0 )
                {
                  v55 = 0LL;
                  v22 = 0LL;
                  if ( !v19 )
                  {
                    v20 = sub_1802742DC(0LL, v21, &v55);
                    v5 = v55;
                    v19 = v55;
                    v22 = v55;
                  }
                  if ( v20 >= 0 )
                  {
                    v23 = v56;
                    v24 = *(__int64 (__fastcall **)(void *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v56 + 24LL);
                    v25 = ppwsz;
                    phwnd = 0LL;
                    if ( v19
                      && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v19->lpVtbl->GetObjectParam)(
                           v19,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    v20 = v24(v23, phwnd, v19, v25, 0LL, &pv, 0LL);
                    v10 = 1;
                    v3 = v50;
                  }
                  if ( v22 )
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
                  v5 = 0LL;
                }
                CoTaskMemFree(ppwsz);
                if ( v56 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v56 + 16LL))(v56);
              }
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
              if ( v20 >= 0 )
              {
                v26 = (unsigned __int16 *)Buf2;
                v27 = (unsigned __int16 *)pv;
                v55 = 0LL;
                v28 = STORAGE_SHGetDesktopFolderWorker(&v55);
                v29 = v55;
                if ( v28 >= 0 )
                {
                  v30 = 0x10000000LL;
                  if ( v27 == v26 )
                  {
                    v28 = 0;
                  }
                  else
                  {
                    v31 = v27;
                    v32 = 0;
                    v33 = 0;
                    if ( v27 )
                    {
                      v33 = 2;
                      do
                      {
                        v34 = *v31;
                        if ( !(_WORD)v34 )
                          break;
                        v33 += v34;
                        ++v32;
                        v31 = (unsigned __int16 *)((char *)v31 + v34);
                      }
                      while ( v31 );
                    }
                    v35 = v26;
                    v36 = 0;
                    v37 = 0;
                    if ( v26 )
                    {
                      v37 = 2;
                      do
                      {
                        v38 = *v35;
                        if ( !(_WORD)v38 )
                          break;
                        v37 += v38;
                        ++v36;
                        v35 = (unsigned __int16 *)((char *)v35 + v38);
                      }
                      while ( v35 );
                    }
                    if ( v33 == v37 && v32 == v36 && !memcmp(v27, v26, v33) )
                    {
                      v28 = 0;
                    }
                    else
                    {
                      if ( ((__int64 (__fastcall *)(IBindCtx *, const IID *, int **))v29->lpVtbl->QueryInterface)(
                             v29,
                             &stru_1805F4748,
                             &v50) < 0 )
                        v30 = 0LL;
                      else
                        (*(void (__fastcall **)(int *))(*(_QWORD *)v50 + 16LL))(v50);
                      v28 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v29->lpVtbl->GetBindOptions)(
                              v29,
                              v30,
                              v27,
                              v26);
                      v29 = v55;
                    }
                  }
                }
                if ( v29 )
                {
                  v55 = 0LL;
                  ((void (__fastcall *)(IBindCtx *))v29->lpVtbl->Release)(v29);
                }
                if ( v28 )
                {
                  CoTaskMemFree(Buf2);
                  v5 = pv;
                  goto LABEL_70;
                }
                CoTaskMemFree(pv);
LABEL_69:
                v5 = Buf2;
LABEL_70:
                if ( v3 && *v3 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
                {
                  if ( PathIsUNCW(v8) || (GetDriveTypeW(v8) & 4) != 0 )
                    v10 = 0;
                  *v3 = v10;
                }
                goto LABEL_71;
              }
            }
          }
        }
        CoTaskMemFree(Buf2);
        goto LABEL_70;
      }
    }
LABEL_71:
    CoTaskMemFree((LPVOID)psz);
    if ( v8 )
      CoTaskMemFree(v8);
    goto LABEL_73;
  }
  return 0LL;
}
