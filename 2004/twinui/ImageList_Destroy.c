/*
 * XREFs of ImageList_Destroy @ 0x1801100FC
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803E04C4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180110294 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180598210;
  if ( qword_180598210 == -1 )
  {
    GetProcFromComCtl32(&qword_180598210, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180598210;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
