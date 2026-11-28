/*
 * XREFs of sub_180270310 @ 0x180270310
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 */

HRESULT __fastcall sub_180270310(__int64 a1, HWND a2, int a3, LPCITEMIDLIST *a4, IID *riid, int a6, void **ppv)
{
  __int64 v7; // rax
  __int64 v9; // rax
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-58h] BYREF

  *ppv = 0LL;
  if ( a3 != 1 || !a4 )
    return -2147024809;
  v7 = *(_QWORD *)&riid->Data1 - 136442LL;
  if ( *(_QWORD *)&riid->Data1 == 136442LL )
    v7 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v7 )
    return sub_1802729E0(a1, *a4, riid, ppv);
  v9 = *(_QWORD *)&riid->Data1 - 136420LL;
  if ( *(_QWORD *)&riid->Data1 == 136420LL )
    v9 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( v9 )
    return -2147467262;
  pdcm.hwnd = a2;
  if ( a1 )
    pdcm.pcmcb = (IContextMenuCB *)(a1 + 16);
  else
    pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = *(LPCITEMIDLIST *)(a1 + 112);
  pdcm.psf = (IShellFolder *)a1;
  pdcm.cidl = 1;
  pdcm.apidl = a4;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
