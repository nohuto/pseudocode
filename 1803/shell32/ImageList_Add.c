/*
 * XREFs of ImageList_Add @ 0x1804B44F4
 * Callers:
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x1801A4814 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180309A34 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, HBITMAP); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_1805F9B40;
  if ( qword_1805F9B40 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F9B40, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_1805F9B40;
  }
  if ( v3 )
    return v3(himl, hbmImage, hbmMask);
  else
    return -1;
}
