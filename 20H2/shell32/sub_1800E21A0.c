/*
 * XREFs of sub_1800E21A0 @ 0x1800E21A0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_1800E223C @ 0x1800E223C (sub_1800E223C.c)
 *     sub_1800E3788 @ 0x1800E3788 (sub_1800E3788.c)
 */

__int64 __fastcall sub_1800E21A0(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **a7)
{
  LPCITEMIDLIST *v8; // r11
  void **ppv; // r9
  HWND v10; // r8
  unsigned int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rax
  __int64 v19; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-58h] BYREF

  v8 = a4;
  ppv = a7;
  v10 = a2;
  v12 = -2147024809;
  *a7 = 0LL;
  if ( a3 && v8 )
    v13 = sub_1800E3788(a1, *v8, a2);
  else
    v13 = 0LL;
  if ( v13 )
  {
    v14 = *(_QWORD *)&riid->Data1 - 136442LL;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v14 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( v14 )
    {
      v17 = *(_QWORD *)&riid->Data1 - 136420LL;
      if ( *(_QWORD *)&riid->Data1 == 136420LL )
        v17 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( v17 )
      {
        v19 = *(_QWORD *)&riid->Data1 - 270LL;
        if ( *(_QWORD *)&riid->Data1 == 270LL )
          v19 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
        if ( v19 )
          return (unsigned int)-2147467262;
        return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 48), a3, v8, 0LL, riid, ppv);
      }
      else
      {
        pdcm.pcmcb = 0LL;
        v18 = *(const ITEMIDLIST **)(a1 + 48);
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.hwnd = v10;
        pdcm.pidlFolder = v18;
        pdcm.psf = (IShellFolder *)a1;
        pdcm.cidl = a3;
        pdcm.apidl = v8;
        return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
    }
    else
    {
      return (unsigned int)sub_1800E223C(riid, *(unsigned int *)(v13 + 8), riid);
    }
  }
  return v12;
}
