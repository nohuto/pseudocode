/*
 * XREFs of SHCreateItemInKnownFolder @ 0x180051B90
 * Callers:
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_1801DA2AC @ 0x1801DA2AC (sub_1801DA2AC.c)
 *     sub_18024CE80 @ 0x18024CE80 (sub_18024CE80.c)
 *     sub_1803B1A20 @ 0x1803B1A20 (sub_1803B1A20.c)
 *     sub_1803F4DB4 @ 0x1803F4DB4 (sub_1803F4DB4.c)
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 *     sub_180461BC4 @ 0x180461BC4 (sub_180461BC4.c)
 *     sub_180475DE4 @ 0x180475DE4 (sub_180475DE4.c)
 *     sub_1804760D4 @ 0x1804760D4 (sub_1804760D4.c)
 *     sub_1805180D0 @ 0x1805180D0 (sub_1805180D0.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  _WORD *i; // r14
  LPITEMIDLIST v8; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  _WORD *v11; // rsi
  IShellFolder *v12; // r15
  __int64 v13; // rax
  _WORD *v14; // rax
  unsigned __int16 v15; // ax
  void *v16; // rdi
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-29h] BYREF
  void *v20; // [rsp+50h] [rbp-21h] BYREF
  __int64 v21; // [rsp+58h] [rbp-19h] BYREF
  IShellFolder *psf; // [rsp+60h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-9h] BYREF

  i = 0LL;
  *ppv = 0LL;
  if ( !SHGetKnownFolderIDList_0(kfid, dwKFFlags, 0LL, &ppidl) )
  {
    v8 = ppidl;
    v21 = 0LL;
    v9 = CShellItem_CreateInstance(0LL, &unk_1805F4658, &pv);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)pv + 32LL))(pv, v8);
      if ( v9 >= 0 )
        v9 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))pv)(pv, &stru_1805F46A0, &v21);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    if ( v9 < 0 )
      goto LABEL_29;
    v10 = v21;
    if ( !pszItem )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v21)(v21, riid, ppv);
      goto LABEL_28;
    }
    *ppv = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, IShellFolder **))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &unk_1805F4668,
           &stru_1805F47A8,
           &psf);
    if ( v9 < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
LABEL_29:
      CoTaskMemFree(ppidl);
      return v9;
    }
    v9 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, PCWSTR, _QWORD, LPVOID *, _QWORD))psf->lpVtbl->ParseDisplayName)(
           psf,
           0LL,
           0LL,
           pszItem,
           0LL,
           &pv,
           0LL);
    if ( v9 < 0 )
    {
LABEL_27:
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      goto LABEL_28;
    }
    v11 = pv;
    v9 = -2147024809;
    v12 = psf;
    v20 = 0LL;
    if ( !pv )
    {
LABEL_20:
      if ( v9 >= 0 )
      {
        v16 = v20;
        *ppv = 0LL;
        v9 = CShellItem_CreateInstance(0LL, &unk_1805F4690, &pidl);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void *, _WORD *))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
                 pidl,
                 0LL,
                 v16,
                 i);
          if ( v9 >= 0 )
            v9 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const IID *const, void **))&pidl->mkid.cb)(pidl, riid, ppv);
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        v11 = pv;
      }
      CoTaskMemFree(v11);
      goto LABEL_27;
    }
    if ( !psf || (v13 = *(unsigned __int16 *)pv, (_WORD)v13) && (v14 = (char *)pv + v13) != 0LL && *v14 )
    {
      v9 = sub_1800E3A00(pv, &pidl);
      if ( v9 < 0 )
      {
LABEL_19:
        v11 = pv;
        goto LABEL_20;
      }
      v9 = SHBindToObject(v12, pidl, 0LL, &stru_1805F47A8, &v20);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
             psf,
             &stru_1805F47A8,
             &v20);
    }
    if ( v9 >= 0 )
    {
      v15 = *v11;
      for ( i = v11; *v11; v15 = *v11 )
      {
        i = v11;
        v11 = (_WORD *)((char *)v11 + v15);
      }
    }
    goto LABEL_19;
  }
  return -2147467259;
}
