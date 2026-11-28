/*
 * XREFs of ImageList_Destroy @ 0x180112E44
 * Callers:
 *     CreateBitmapFromIcon @ 0x180419FE4 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180112FD0 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805CEF60;
  if ( qword_1805CEF60 == -1 )
  {
    GetProcFromComCtl32(&qword_1805CEF60, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805CEF60;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
