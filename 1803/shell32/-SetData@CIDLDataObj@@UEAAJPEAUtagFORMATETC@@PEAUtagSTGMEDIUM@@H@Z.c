/*
 * XREFs of ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18001ACC0
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18001AB28 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18021C548 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18021C5F0 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18021CF80 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLDataObj::SetData(
        STGMEDIUM *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3,
        unsigned int a4)
{
  STGMEDIUM *v7; // r13
  int v8; // ebx
  STGMEDIUM *v9; // r15
  STGMEDIUM *v10; // r14
  unsigned int v11; // r12d
  IUnknown *pUnkForRelease; // rcx
  unsigned int v13; // eax
  STGMEDIUM *v14; // rdi
  HBITMAP hBitmap; // rax
  IUnknown *v17; // rcx

  if ( a4 )
  {
    v7 = this + 51;
    v8 = -2147024882;
    v9 = this + 51;
    v10 = this + 4;
    v11 = 0;
    while ( v8 < 0 )
    {
      if ( LOWORD(v10[-1].tymed) == a2->cfFormat
        && v10->tymed == a2->tymed
        && LODWORD(v10[-1].pUnkForRelease) == a2->dwAspect )
      {
        v8 = 0;
        if ( a3->hBitmap )
        {
          hBitmap = v9->hBitmap;
          if ( a3->hBitmap != hBitmap )
          {
            if ( hBitmap )
              ReleaseStgMedium(&this[(int)v11 + 51]);
            *(_OWORD *)&v9->tymed = *(_OWORD *)&a3->tymed;
            v9->pUnkForRelease = a3->pUnkForRelease;
          }
        }
      }
      ++v11;
      v10 = (STGMEDIUM *)((char *)v10 + 32);
      ++v9;
      if ( v11 >= 0x24 )
      {
        if ( v8 < 0 )
        {
          pUnkForRelease = this[1].pUnkForRelease;
          if ( !pUnkForRelease
            || (v8 = ((__int64 (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))pUnkForRelease->lpVtbl[2].AddRef)(
                       pUnkForRelease,
                       a2,
                       a3,
                       a4),
                v8 < 0) )
          {
            if ( a3->tymed == 1 || a3->tymed == 4 || a3->tymed == 16 && a2->cfFormat == 2 )
            {
              v13 = 0;
              v14 = this + 3;
              do
              {
                if ( v8 >= 0 )
                  break;
                if ( !LOWORD(v14->tymed) )
                {
                  v8 = 0;
                  *(_OWORD *)&v7->tymed = *(_OWORD *)&a3->tymed;
                  v7->pUnkForRelease = a3->pUnkForRelease;
                  *(_OWORD *)&v14->tymed = *(_OWORD *)&a2->cfFormat;
                  *(_OWORD *)&v14->pUnkForRelease = *(_OWORD *)&a2->dwAspect;
                }
                ++v13;
                ++v7;
                v14 = (STGMEDIUM *)((char *)v14 + 32);
              }
              while ( v13 < 0x24 );
            }
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    v17 = this[1].pUnkForRelease;
    if ( v17 )
      return ((unsigned int (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))v17->lpVtbl[2].AddRef)(
               v17,
               a2,
               a3,
               0LL);
    else
      return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
