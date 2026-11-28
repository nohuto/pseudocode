/*
 * XREFs of sub_180050DF0 @ 0x180050DF0
 * Callers:
 *     sub_180010BB0 @ 0x180010BB0 (sub_180010BB0.c)
 *     sub_180010C40 @ 0x180010C40 (sub_180010C40.c)
 *     sub_180010E88 @ 0x180010E88 (sub_180010E88.c)
 *     sub_18004D5C4 @ 0x18004D5C4 (sub_18004D5C4.c)
 *     sub_18004F080 @ 0x18004F080 (sub_18004F080.c)
 *     sub_180200A04 @ 0x180200A04 (sub_180200A04.c)
 *     SHELL32_972 @ 0x180246160 (SHELL32_972.c)
 *     sub_1803D5754 @ 0x1803D5754 (sub_1803D5754.c)
 * Callees:
 *     sub_1800436CC @ 0x1800436CC (sub_1800436CC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBE18 @ 0x1801CBE18 (sub_1801CBE18.c)
 *     sub_1802742DC @ 0x1802742DC (sub_1802742DC.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180050DF0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // r12
  IBindCtx *v6; // rsi
  int v7; // ebx
  LPVOID v8; // rdi
  IBindCtx *v9; // rbx
  __int64 (__fastcall ***llVal)(_QWORD, void *, LPBC *); // rcx
  int v11; // eax
  IBindCtx *v12; // rdi
  const WCHAR *v13; // r13
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r15
  LPBC v18; // rbx
  __int64 v19; // r12
  LPBC v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  IBindCtx *v23; // rdi
  IBindCtx *v24; // r12
  __int64 v25; // rbx
  LPWSTR v26; // r13
  int v27; // ebx
  int v29; // ecx
  int v30; // r9d
  __int64 v31; // rax
  LPBC ppbc; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  IBindCtx *v35; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  IBindCtx *v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall *v39)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD); // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-78h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR ppwsz; // [rsp+98h] [rbp-68h] BYREF
  LPCWSTR psz; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v47[592]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = a4;
  v6 = 0LL;
  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F4668,
         &unk_1805F4610,
         &v40) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, IBindCtx **))(*(_QWORD *)v40 + 32LL))(v40, &v38);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IBindCtx *, const IID *, _QWORD *))v38->lpVtbl->QueryInterface)(
             v38,
             &stru_1805F46A0,
             v4);
      ((void (__fastcall *)(IBindCtx *))v38->lpVtbl->Release)(v38);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &psz) < 0 )
    return (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F46A0, v4);
  v38 = 0LL;
  pv = 0LL;
  v35 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(__int64, void *, LPCITEMIDLIST *))a1)(a1, &unk_1805F4690, &pidl);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)&pidl->mkid.cb + 32LL))(
           pidl,
           0LL,
           &v37,
           &pv);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, IBindCtx **))v37)(v37, &stru_1805F4748, &v35);
      if ( v7 < 0 )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
  }
  if ( v7 < 0 )
    goto LABEL_61;
  v8 = pv;
  v9 = v35;
  ppbc = 0LL;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( ((int (__fastcall *)(IBindCtx *, LPVOID, __int64 *, VARIANTARG *))v35->lpVtbl[1].RevokeObjectBound)(
         v35,
         pv,
         &qword_1805F4790,
         &pvarg) >= 0 )
  {
    v7 = -2147467262;
    if ( pvarg.vt == 13 )
    {
      llVal = (__int64 (__fastcall ***)(_QWORD, void *, LPBC *))pvarg.llVal;
      if ( !pvarg.llVal )
      {
LABEL_15:
        VariantClear(&pvarg);
        goto LABEL_16;
      }
    }
    else
    {
      if ( pvarg.vt != 9 )
        goto LABEL_15;
      llVal = (__int64 (__fastcall ***)(_QWORD, void *, LPBC *))pvarg.llVal;
      if ( !pvarg.llVal )
        goto LABEL_15;
    }
    v11 = (**llVal)(llVal, &unk_1805F4758, &ppbc);
LABEL_14:
    v7 = v11;
    goto LABEL_15;
  }
  if ( ((int (__fastcall *)(IBindCtx *, LPVOID, __int128 *, VARIANTARG *))v9->lpVtbl[1].RevokeObjectBound)(
         v9,
         v8,
         &xmmword_1805F4678,
         &pvarg) >= 0 )
  {
    v7 = VariantToBuffer(&pvarg, v47, 0x250u);
    if ( v7 < 0 )
      goto LABEL_15;
    v11 = sub_1800AD5F8(0LL, v47, &ppbc);
    goto LABEL_14;
  }
  v7 = sub_1801CBE18(v29, (_DWORD)v9, (_DWORD)v8, v30, 0, (__int64)&ppbc);
LABEL_16:
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(LPBC, void *, IBindCtx **))ppbc->lpVtbl->QueryInterface)(ppbc, &unk_1805F4758, &v38);
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  ((void (__fastcall *)(IBindCtx *))v35->lpVtbl->Release)(v35);
  CoTaskMemFree(pv);
  if ( v7 >= 0 )
  {
    v12 = v38;
    v13 = psz;
    pv = 0LL;
    v37 = 0LL;
    v14 = 0LL;
    v7 = -2147024882;
    v15 = sub_1801119B0(24LL, &unk_1806D9678);
    v16 = v15;
    v39 = (__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))v15;
    if ( v15 )
    {
      *(_DWORD *)(v15 + 8) = 0;
      *(_QWORD *)v15 = &off_18058C770;
      *(_QWORD *)(v15 + 16) = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      v14 = v16;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      v7 = 0;
    }
    if ( v7 < 0 )
      goto LABEL_60;
    v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v14)(v14, &unk_1805F4620, &v37);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v7 < 0 )
      goto LABEL_60;
    v17 = v37;
    ppbc = v12;
    if ( v12 )
    {
      ((void (__fastcall *)(IBindCtx *))v12->lpVtbl->AddRef)(v12);
    }
    else
    {
      v7 = CreateBindCtx(0, &ppbc);
      if ( v7 < 0 )
      {
LABEL_56:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        v4 = a4;
        if ( v7 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(LPVOID, __int64, __int64, LPBC *))(*(_QWORD *)pv + 56LL))(
                 pv,
                 a1,
                 0x10000000LL,
                 &ppbc) )
          {
            v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))pv)(pv, &stru_1805F46A0, a4);
          }
          else
          {
            v7 = -2147467259;
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
LABEL_60:
        ((void (__fastcall *)(IBindCtx *))v38->lpVtbl->Release)(v38);
        goto LABEL_61;
      }
    }
    v18 = ppbc;
    v19 = 0LL;
    if ( v17 )
      goto LABEL_28;
    v31 = sub_1801119B0(64LL, &unk_1806D9678);
    v17 = v31;
    v39 = (__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))v31;
    if ( v31 )
    {
      *(_QWORD *)v31 = off_18058C830;
      *(_QWORD *)(v31 + 8) = off_18058C810;
      *(_QWORD *)(v31 + 16) = off_18058C7E8;
      *(_DWORD *)(v31 + 24) = 1;
      *(_QWORD *)(v31 + 32) = 0LL;
      *(IID *)(v31 + 40) = stru_180602260;
      *(_DWORD *)(v31 + 56) = 0;
    }
    else
    {
      v17 = 0LL;
    }
    v19 = v17;
    if ( v17 )
    {
LABEL_28:
      v7 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))v18->lpVtbl->RegisterObjectParam)(
             v18,
             L"ParseAndCreateItem",
             v17);
      if ( v19 )
        sub_1800C9850(v19);
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 < 0 )
    {
      sub_1800444F8((__int64 *)&ppbc);
    }
    else
    {
      if ( !v12 )
        v7 = sub_1800436CC((__int64)ppbc, (__int64)L"Parse Translate Aliases", 0LL);
      if ( v7 >= 0 )
      {
        v20 = ppbc;
        pidl = 0LL;
        v7 = SHStrDupW(v13, &ppwsz);
        if ( v7 >= 0 )
        {
          v45 = 0LL;
          v7 = STORAGE_SHGetDesktopFolderWorker(&v45);
          if ( v7 >= 0 )
          {
            v23 = 0LL;
            v35 = 0LL;
            v24 = 0LL;
            if ( !v20 )
            {
              v7 = sub_1802742DC(v22, v21, &v35);
              v23 = v35;
              v20 = v35;
              v24 = v35;
            }
            if ( v7 >= 0 )
            {
              v25 = v45;
              v39 = *(__int64 (__fastcall **)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v45 + 24LL);
              v26 = ppwsz;
              phwnd = 0LL;
              if ( v20
                && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v20->lpVtbl->GetObjectParam)(
                     v20,
                     L"UI During Binding",
                     &punk) >= 0 )
              {
                IUnknown_GetWindow(punk, &phwnd);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
              v7 = v39(v25, phwnd, v20, v26, 0LL, &pidl, 0LL);
            }
            if ( v24 )
              ((void (__fastcall *)(IBindCtx *))v23->lpVtbl->Release)(v23);
          }
          CoTaskMemFree(ppwsz);
          if ( v45 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
        if ( v7 >= 0 )
        {
          v35 = 0LL;
          v27 = -2147467262;
          if ( ppbc )
          {
            if ( ((int (__fastcall *)(LPBC, const wchar_t *, __int64 (__fastcall **)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD)))ppbc->lpVtbl->GetObjectParam)(
                   ppbc,
                   L"ParseAndCreateItem",
                   &v39) >= 0 )
            {
              v27 = (**(__int64 (__fastcall ***)(__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD), void *, IBindCtx **))v39)(
                      v39,
                      &unk_1805F4620,
                      &v35);
              (*(void (__fastcall **)(__int64 (__fastcall *)(__int64, HWND, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD)))(*(_QWORD *)v39 + 16LL))(v39);
            }
            v6 = v35;
          }
          if ( v27 < 0
            || (v7 = ((__int64 (__fastcall *)(IBindCtx *, const IID *, LPVOID *))v6->lpVtbl->RevokeObjectBound)(
                       v6,
                       &stru_1805F46A0,
                       &pv),
                ((void (__fastcall *)(IBindCtx *))v35->lpVtbl->Release)(v35),
                v7 < 0) )
          {
            v7 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &pv);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    goto LABEL_56;
  }
LABEL_61:
  CoTaskMemFree((LPVOID)psz);
  if ( v7 < 0 )
    return (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a1)(a1, &stru_1805F46A0, v4);
  return (unsigned int)v7;
}
