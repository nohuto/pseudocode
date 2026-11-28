/*
 * XREFs of ImageList_ReplaceIcon @ 0x180111D74
 * Callers:
 *     CreateBitmapFromIcon @ 0x180414DF4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x180111EB0 (_GetProcFromComCtl32.c)
 */

__int64 __fastcall ImageList_ReplaceIcon(_IMAGELIST *himl, int hicon, HICON__ *a3)
{
  int (__fastcall *v3)(_IMAGELIST *, int, HICON__ *); // rax

  v3 = pfnImageList_ReplaceIcon;
  if ( pfnImageList_ReplaceIcon == (int (__fastcall *)(_IMAGELIST *, int, HICON__ *))-1LL )
  {
    GetProcFromComCtl32((__int64 (**)(...))&pfnImageList_ReplaceIcon, "ImageList_ReplaceIcon");
    v3 = pfnImageList_ReplaceIcon;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(_IMAGELIST *, __int64, HICON__ *))v3)(himl, 0xFFFFFFFFLL, a3);
  else
    return 0xFFFFFFFFLL;
}
