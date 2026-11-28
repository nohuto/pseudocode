/*
 * XREFs of ImageList_Create @ 0x180110094
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803E04C4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x180110294 (_GetProcFromComCtl32.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180598218;
  if ( qword_180598218 == -1 )
  {
    GetProcFromComCtl32(&qword_180598218, "ImageList_Create");
    result = (HIMAGELIST)qword_180598218;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
