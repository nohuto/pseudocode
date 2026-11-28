/*
 * XREFs of ImageList_Create @ 0x180112824
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803E0D34 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x180112A24 (_GetProcFromComCtl32.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1805982A8;
  if ( qword_1805982A8 == -1 )
  {
    GetProcFromComCtl32(&qword_1805982A8, "ImageList_Create");
    result = (HIMAGELIST)qword_1805982A8;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
