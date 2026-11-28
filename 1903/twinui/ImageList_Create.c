/*
 * XREFs of ImageList_Create @ 0x180111CC0
 * Callers:
 *     CreateBitmapFromIcon @ 0x180414DF4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x180111EB0 (_GetProcFromComCtl32.c)
 */

_IMAGELIST *__fastcall ImageList_Create(unsigned int cx, unsigned int cy, unsigned int a3, int a4)
{
  _IMAGELIST *result; // rax

  result = (_IMAGELIST *)pfnImageList_Create;
  if ( pfnImageList_Create == (_IMAGELIST *(__fastcall *)(int, int, unsigned int, int, int))-1LL )
  {
    GetProcFromComCtl32((__int64 (**)(...))&pfnImageList_Create, "ImageList_Create");
    result = (_IMAGELIST *)pfnImageList_Create;
  }
  if ( result )
    return (_IMAGELIST *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(cx, cy, 33LL);
  return result;
}
