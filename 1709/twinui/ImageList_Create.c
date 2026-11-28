/*
 * XREFs of ImageList_Create @ 0x1801636A4
 * Callers:
 *     CreateBitmapFromIcon @ 0x1802E6750 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800E7314 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

_IMAGELIST *__fastcall ImageList_Create(unsigned int cx, unsigned int cy, unsigned int a3, int a4)
{
  _IMAGELIST *result; // rax

  result = (_IMAGELIST *)pfnImageList_Create;
  if ( pfnImageList_Create == (_IMAGELIST *(__fastcall *)(int, int, unsigned int, int, int))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&pfnImageList_Create, "ImageList_Create");
    result = (_IMAGELIST *)pfnImageList_Create;
  }
  if ( result )
    return (_IMAGELIST *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(cx, cy, 33LL);
  return result;
}
