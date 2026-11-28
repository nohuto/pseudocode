/*
 * XREFs of sub_18005F9A0 @ 0x18005F9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2 @ 0x180232380 (CDefFolderMenu_Create2.c)
 *     sub_18031FEA8 @ 0x18031FEA8 (sub_18031FEA8.c)
 *     sub_180321B10 @ 0x180321B10 (sub_180321B10.c)
 *     sub_18044B434 @ 0x18044B434 (sub_18044B434.c)
 *     sub_18045A3CC @ 0x18045A3CC (sub_18045A3CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005F9A0(__int64 a1, HWND a2, const IID *a3, IShellView **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT v12; // edi
  __int64 v14; // rbx
  IShellFolderViewCB *v15; // rbx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  void *v17; // rcx
  IShellFolderViewCB *v18; // rax
  IShellFolderViewCB *v19; // rbx
  IShellFolderViewCB *v20; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-1h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  IContextMenu *ppcm; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v8 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v14 = a1 - 8;
    v12 = sub_18031FEA8(a1 - 8, *(_QWORD *)(a1 + 136), &v20);
    if ( v12 < 0 )
      return (unsigned int)v12;
    *(&pcsfv.cbSize + 1) = 0;
    pcsfv.psvOuter = 0LL;
    pcsfv.cbSize = 32;
    pcsfv.pshf = (IShellFolder *)(a1 & -(__int64)(v14 != 0));
    v15 = v20;
    pcsfv.psfvcb = v20;
    v12 = SHCreateShellFolderView(&pcsfv, a4);
    lpVtbl = v15->lpVtbl;
    v17 = v15;
    goto LABEL_31;
  }
  v9 = *(_QWORD *)&a3->Data1 - 290LL;
  if ( *(_QWORD *)&a3->Data1 == 290LL )
    v9 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - 136420LL;
    if ( *(_QWORD *)&a3->Data1 == 136420LL )
      v10 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - 0x45C6BDE900ADB003LL;
      if ( *(_QWORD *)&a3->Data1 == 0x45C6BDE900ADB003LL )
        v11 = *(_QWORD *)a3->Data4 - 0x8E153939FD0298ELL;
      if ( v11 )
        return (unsigned int)-2147467262;
      v12 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &stru_1805F46A0, &ppv);
      if ( v12 < 0 )
        return (unsigned int)v12;
      v12 = sub_18044B434(ppv, a2, 0LL, a3, a4);
      v17 = ppv;
      lpVtbl = *(struct IShellFolderViewCBVtbl **)ppv;
LABEL_31:
      ((void (__fastcall *)(void *))lpVtbl[2].MessageSFVCB)(v17);
      return (unsigned int)v12;
    }
    v12 = SHCORE_120(&xmmword_1805FB148, 0LL, 0LL, 0LL, 9, &hKey);
    if ( v12 >= 0 )
    {
      ppcm = 0LL;
      v12 = CDefFolderMenu_Create2(0LL, a2, 0, 0LL, (IShellFolder *)(a1 & -(__int64)(a1 != 8)), pfn, 1u, &hKey, &ppcm);
      if ( v12 >= 0 )
        v12 = ((__int64 (__fastcall *)(IContextMenu *, const IID *, IShellView **))ppcm->lpVtbl->QueryInterface)(
                ppcm,
                a3,
                a4);
      RegCloseKey(hKey);
      sub_1800E2310(&ppcm);
    }
  }
  else
  {
    v18 = (IShellFolderViewCB *)sub_180040F50(0x68uLL);
    v19 = v18;
    v20 = v18;
    if ( v18 )
    {
      v18[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&off_1805908E0;
      v18[2].lpVtbl = 0LL;
      LODWORD(v18[3].lpVtbl) = 1;
      v18[4].lpVtbl = (struct IShellFolderViewCBVtbl *)a2;
      v18[5].lpVtbl = 0LL;
      v18->lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805BBCA8;
      v18[1].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805BBCE0;
      v18[10].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805BBD10;
      LODWORD(v18[11].lpVtbl) = 1;
      v18[12].lpVtbl = (struct IShellFolderViewCBVtbl *)(a1 - 8);
      _InterlockedIncrement((volatile signed __int32 *)(a1 - 8 + 80));
    }
    else
    {
      v19 = 0LL;
    }
    if ( v19 )
    {
      v12 = sub_18045A3CC(v19, *(_QWORD *)(a1 + 80));
      if ( v12 >= 0 )
        v12 = QISearch(v19, &stru_1805AD7C0, a3, (void **)a4);
      sub_180321B10(v19);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v12;
}
