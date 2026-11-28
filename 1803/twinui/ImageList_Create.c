/*
 * XREFs of ImageList_Create @ 0x18009A6A4
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803ADBAC (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18009A87C (_GetProcFromComCtl32.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180554AF0;
  if ( qword_180554AF0 == -1 )
  {
    GetProcFromComCtl32(&qword_180554AF0, "ImageList_Create");
    result = (HIMAGELIST)qword_180554AF0;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
