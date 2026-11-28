/*
 * XREFs of sub_180023700 @ 0x180023700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022EAC0 @ 0x18022EAC0 (sub_18022EAC0.c)
 *     sub_1802CB2D4 @ 0x1802CB2D4 (sub_1802CB2D4.c)
 *     sub_1802CB39C @ 0x1802CB39C (sub_1802CB39C.c)
 */

__int64 __fastcall sub_180023700(__int64 a1, HWND a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v14; // rax
  IContextMenuCB *v15; // rsi
  const ITEMIDLIST *v16; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+80h] [rbp+7h]
  HKEY hKey; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - 0x43C0083564961751LL;
  v9 = -2147467263;
  if ( *(_QWORD *)&a3->Data1 == 0x43C0083564961751LL )
    v6 = *(_QWORD *)a3->Data4 - 0x640E538676D5FE8FLL;
  if ( !v6 )
    return (unsigned int)sub_1802CB39C(a3, a4);
  v10 = *(_QWORD *)&a3->Data1 - 290LL;
  if ( *(_QWORD *)&a3->Data1 == 290LL )
    v10 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v10 )
    return (unsigned int)sub_1802CB2D4(a2, a3, a4);
  v11 = *(_QWORD *)&a3->Data1 - 136420LL;
  if ( *(_QWORD *)&a3->Data1 == 136420LL )
    v11 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v11 )
  {
    hKey = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
    v14 = sub_180040F50(0x18uLL);
    v18 = v14;
    if ( v14 )
      v15 = (IContextMenuCB *)sub_18022EAC0(v14, *(_QWORD *)(a1 + 24));
    else
      v15 = 0LL;
    if ( v15 )
    {
      v16 = *(const ITEMIDLIST **)(a1 + 24);
      pdcm.cidl = 0;
      pdcm.apidl = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.pidlFolder = v16;
      pdcm.psf = *(IShellFolder **)(a1 + 16);
      pdcm.aKeys = &hKey;
      pdcm.hwnd = a2;
      pdcm.pcmcb = v15;
      pdcm.cKeys = 1;
      v9 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
      ((void (__fastcall *)(IContextMenuCB *))v15->lpVtbl->Release)(v15);
    }
    else
    {
      v9 = -2147024882;
    }
    RegCloseKey(hKey);
  }
  return v9;
}
