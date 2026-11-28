/*
 * XREFs of sub_180457E50 @ 0x180457E50
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 *     sub_180295DF4 @ 0x180295DF4 (sub_180295DF4.c)
 *     sub_1804587E8 @ 0x1804587E8 (sub_1804587E8.c)
 *     sub_1804A8ED8 @ 0x1804A8ED8 (sub_1804A8ED8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180457E50(__int64 a1, HWND a2, const IID *a3, void **a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rax
  int v10; // ebx
  int v11; // ebx
  void *v12; // rcx
  void *v13; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void *ppv; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = -2147467262;
  *a4 = 0LL;
  v9 = *(_QWORD *)&a3->Data1 - 136420LL;
  if ( *(_QWORD *)&a3->Data1 == 136420LL )
    v9 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v9 )
  {
    v15 = *(_QWORD *)&a3->Data1 - 0x45C6BDE900ADB003LL;
    if ( *(_QWORD *)&a3->Data1 == 0x45C6BDE900ADB003LL )
      v15 = *(_QWORD *)a3->Data4 - 0x8E153939FD0298ELL;
    if ( !v15 )
    {
      pv = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &pv;
      pcsfv.pshf = 0LL;
      LOBYTE(pcsfv.psvOuter) = 1;
      v11 = sub_1804587E8(a1, &pcsfv.pshf);
      if ( LOBYTE(pcsfv.psvOuter) )
      {
        v16 = **(void ***)&pcsfv.cbSize;
        **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
        if ( v16 )
          CoTaskMemFree(v16);
      }
      if ( v11 < 0 )
      {
        sub_18006CA9C((int)retaddr, 320, (int)"shell\\shell32\\netfldr_ui.cpp", v11);
        goto LABEL_10;
      }
      v10 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &stru_1805F46A0, &ppv);
      if ( v10 >= 0 )
      {
        v10 = sub_180295DF4((__int64)ppv, (__int64)a2, a3, a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_24;
    }
    v18 = *(_QWORD *)&a3->Data1 - 0x4DE310F524D16EE5LL;
    if ( *(_QWORD *)&a3->Data1 == 0x4DE310F524D16EE5LL )
      v18 = *(_QWORD *)a3->Data4 - 0x6D7ABA7937D26687LL;
    if ( !v18 )
      goto LABEL_39;
    v19 = *(_QWORD *)&a3->Data1 - 0x4876141EDC0AC42ALL;
    if ( *(_QWORD *)&a3->Data1 == 0x4876141EDC0AC42ALL )
      v19 = *(_QWORD *)a3->Data4 + 0x1FF2BBD6B77DBC64LL;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a3->Data1 - 136419LL;
      if ( *(_QWORD *)&a3->Data1 == 136419LL )
        v20 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
      if ( v20 )
        return v8;
      memset(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      sub_1804A8ED8(a1, &pcsfv.psfvcb);
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, IShellFolder **))a1)(a1, &stru_1805F47A8, &pcsfv.pshf);
      if ( v10 >= 0 )
      {
        v10 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      }
      if ( pcsfv.psfvcb )
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    }
    else
    {
LABEL_39:
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))a1)(a1, a3, a4);
    }
LABEL_40:
    if ( v10 == -2147467263 )
      return (unsigned int)-2147467262;
    return (unsigned int)v10;
  }
  v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))a1)(a1, &stru_1805F47A8, &ppv);
  if ( v10 < 0 )
    goto LABEL_40;
  pv = 0LL;
  *(_QWORD *)&pcsfv.cbSize = &pv;
  pcsfv.pshf = 0LL;
  LOBYTE(pcsfv.psvOuter) = 1;
  v11 = sub_1804587E8(a1, &pcsfv.pshf);
  if ( LOBYTE(pcsfv.psvOuter) )
  {
    v12 = **(void ***)&pcsfv.cbSize;
    **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  if ( v11 >= 0 )
  {
    v10 = sub_180232468(
            (const ITEMIDLIST *)pv,
            a2,
            0,
            0LL,
            (IShellFolder *)ppv,
            (IContextMenuCB *)(a1 + 16),
            0,
            0LL,
            a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_24:
    v17 = pv;
    pv = 0LL;
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_40;
  }
  sub_18006CA9C((int)retaddr, 301, (int)"shell\\shell32\\netfldr_ui.cpp", v11);
LABEL_10:
  v13 = pv;
  pv = 0LL;
  if ( v13 )
    CoTaskMemFree(v13);
  return (unsigned int)v11;
}
