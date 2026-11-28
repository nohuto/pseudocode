/*
 * XREFs of ImageList_Add @ 0x18052E314
 * Callers:
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x1801EA614 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18036C380 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, HBITMAP); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180678B60;
  if ( qword_180678B60 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180678B60, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180678B60;
  }
  if ( v3 )
    return v3(himl, hbmImage, hbmMask);
  else
    return -1;
}
