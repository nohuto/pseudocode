/*
 * XREFs of sub_1803C3850 @ 0x1803C3850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_180077CCC @ 0x180077CCC (sub_180077CCC.c)
 *     AssocCreateForClasses @ 0x18007C660 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_740 @ 0x180298700 (SHELL32_740.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 *     sub_1803C4CF4 @ 0x1803C4CF4 (sub_1803C4CF4.c)
 *     sub_18051C3AC @ 0x18051C3AC (sub_18051C3AC.c)
 */

__int64 __fastcall sub_1803C3850(__int64 a1, void *a2, UINT a3, __int64 *a4, IID *riid, int a6, void **a7)
{
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 *v14; // rsi
  HWND v15; // r15
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  IShellFolder v20; // rax
  __int64 v21; // rax
  IContextMenuCB *v22; // rax
  IContextMenuCB *v23; // rsi
  __int64 v24; // rax
  void *ppv; // [rsp+40h] [rbp-91h] BYREF
  IShellFolder *v27; // [rsp+48h] [rbp-89h] BYREF
  IContextMenuCB *v28; // [rsp+50h] [rbp-81h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-71h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+B0h] [rbp-21h] BYREF

  ppv = a2;
  v11 = -2147024809;
  *a7 = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(_BYTE *)(a1 + 64) & 2) == 0 )
      goto LABEL_47;
    v12 = *(_QWORD *)&riid->Data1 - 290LL;
    if ( *(_QWORD *)&riid->Data1 == 290LL )
      v12 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( v12 )
    {
LABEL_47:
      v11 = sub_1803C47B0(a1 + 32, *a4, &stru_1805F47A8, &v27);
      if ( v11 >= 0 )
      {
        v11 = sub_180077CCC((__int64)v27, *a4, (__int64)a2, riid, (__int64)a7);
        if ( v11 >= 0 )
        {
          v13 = *(_QWORD *)&riid->Data1 - 136420LL;
          if ( *(_QWORD *)&riid->Data1 == 136420LL )
            v13 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
          if ( !v13 )
          {
            v14 = (__int64 *)*a7;
            v15 = (HWND)ppv;
            pdcm.psf = v27;
            rgClasses.pszClass = L"Results";
            *a7 = 0LL;
            pdcm.hwnd = v15;
            pdcm.pcmcb = 0LL;
            pdcm.pidlFolder = 0LL;
            pdcm.cidl = 1;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.punkAssociationInfo = 0LL;
            pdcm.cKeys = 0;
            pdcm.aKeys = 0LL;
            rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
            rgClasses.hkClass = 0LL;
            v11 = AssocCreateForClasses(&rgClasses, 1u, &iid, (void **)&pdcm.punkAssociationInfo);
            if ( v11 >= 0 )
            {
              v11 = SHCreateDefaultContextMenu(&pdcm, &stru_1805F4A18, &ppv);
              if ( v11 >= 0 )
              {
                v11 = ((__int64 (__fastcall *)(IShellFolder *, HWND, __int64, __int64 *, const IID *, _QWORD, IContextMenuCB **))v27->lpVtbl->GetUIObjectOf)(
                        v27,
                        v15,
                        1LL,
                        a4,
                        &stru_1805F6608,
                        0LL,
                        &v28);
                if ( v11 >= 0 )
                {
                  v11 = sub_1803C4CF4((_DWORD)v28, (_DWORD)v14, (_DWORD)ppv, (_DWORD)riid, (__int64)a7);
                  ((void (__fastcall *)(IContextMenuCB *))v28->lpVtbl->Release)(v28);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
            }
            v16 = *v14;
            v17 = v14;
            goto LABEL_23;
          }
          v18 = *(_QWORD *)&riid->Data1 - 0x11D23C3FC46CA590LL;
          if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
            v18 = *(_QWORD *)riid->Data4 - 0x57CA05F80000E6BELL;
          if ( v18 )
          {
            v19 = *(_QWORD *)&riid->Data1 - 136448LL;
            if ( *(_QWORD *)&riid->Data1 == 136448LL )
              v19 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
            if ( !v19 )
              sub_18051C3AC(a1 & -(__int64)(a1 != 32), *a4, &qword_18064FB88, *a7);
            goto LABEL_28;
          }
          if ( (**(int (__fastcall ***)(_QWORD, const IID *, void **))*a7)(*a7, &stru_1805F66B8, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, __int128 *, const wchar_t *))(*(_QWORD *)ppv + 88LL))(
              ppv,
              &xmmword_1805F5280,
              L"Results");
            v17 = ppv;
            v16 = *(_QWORD *)ppv;
LABEL_23:
            (*(void (__fastcall **)(void *))(v16 + 16))(v17);
          }
        }
LABEL_28:
        v20.lpVtbl = v27->lpVtbl;
LABEL_29:
        ((void (*)(void))v20.lpVtbl->Release)();
      }
    }
  }
  else
  {
    if ( a3 <= 1 )
      return (unsigned int)v11;
    v21 = *(_QWORD *)&riid->Data1 - 136420LL;
    if ( *(_QWORD *)&riid->Data1 == 136420LL )
      v21 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v21 )
    {
      v22 = (IContextMenuCB *)sub_180040F50(0x20uLL);
      v28 = v22;
      v23 = v22;
      if ( v22 )
      {
        v22[2].lpVtbl = 0LL;
        v22->lpVtbl = (struct IContextMenuCBVtbl *)off_1805C0ED8;
        v22[1].lpVtbl = (struct IContextMenuCBVtbl *)off_1805C0EF8;
        LODWORD(v22[3].lpVtbl) = 1;
      }
      else
      {
        v23 = 0LL;
      }
      if ( !v23 )
        return (unsigned int)-2147024882;
      pdcm.hwnd = (HWND)ppv;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(a1 + 72);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.pcmcb = v23;
      pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 32));
      pdcm.cidl = a3;
      pdcm.apidl = (LPCITEMIDLIST *)a4;
      v11 = SHCreateDefaultContextMenu(&pdcm, riid, a7);
      v20.lpVtbl = (struct IShellFolderVtbl *)v23->lpVtbl;
      goto LABEL_29;
    }
    v24 = *(_QWORD *)&riid->Data1 - 270LL;
    if ( *(_QWORD *)&riid->Data1 == 270LL )
      v24 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v24 )
      return (unsigned int)SHELL32_740(*(void **)(a1 + 72), a3, (__int64)a4, 0LL, (__int64 *)a7);
  }
  return (unsigned int)v11;
}
