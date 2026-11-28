/*
 * XREFs of ImageList_Destroy @ 0x1800F0424
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803F08FC (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F05B0 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805A6E38;
  if ( qword_1805A6E38 == -1 )
  {
    GetProcFromComCtl32(&qword_1805A6E38, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805A6E38;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
