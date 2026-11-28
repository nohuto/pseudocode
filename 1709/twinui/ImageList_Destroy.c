/*
 * XREFs of ImageList_Destroy @ 0x180163704
 * Callers:
 *     CreateBitmapFromIcon @ 0x1802E6750 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800E7314 (_GetProcFromComCtl32.c)
 */

int (__fastcall *__fastcall ImageList_Destroy(_IMAGELIST *himl))(_IMAGELIST *)
{
  int (__fastcall *result)(_IMAGELIST *); // rax

  result = pfnImageList_Destroy;
  if ( pfnImageList_Destroy == (int (__fastcall *)(_IMAGELIST *))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&pfnImageList_Destroy, "ImageList_Destroy");
    result = pfnImageList_Destroy;
  }
  if ( result )
    return (int (__fastcall *)(_IMAGELIST *))((__int64 (__fastcall *)(_IMAGELIST *))result)(himl);
  return result;
}
