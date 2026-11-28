/*
 * XREFs of ImageList_Destroy @ 0x18009A704
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803ADBAC (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18009A87C (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180554AE8;
  if ( qword_180554AE8 == -1 )
  {
    GetProcFromComCtl32(&qword_180554AE8, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180554AE8;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
