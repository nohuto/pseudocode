/*
 * XREFs of ImageList_ReplaceIcon @ 0x180163750
 * Callers:
 *     CreateBitmapFromIcon @ 0x1802E6750 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800E7314 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageList_ReplaceIcon(_IMAGELIST *himl, int hicon, HICON__ *a3)
{
  int (__fastcall *v3)(_IMAGELIST *, int, HICON__ *); // rax

  v3 = pfnImageList_ReplaceIcon;
  if ( pfnImageList_ReplaceIcon == (int (__fastcall *)(_IMAGELIST *, int, HICON__ *))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&pfnImageList_ReplaceIcon, "ImageList_ReplaceIcon");
    v3 = pfnImageList_ReplaceIcon;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(_IMAGELIST *, __int64, HICON__ *))v3)(himl, 0xFFFFFFFFLL, a3);
  else
    return 0xFFFFFFFFLL;
}
