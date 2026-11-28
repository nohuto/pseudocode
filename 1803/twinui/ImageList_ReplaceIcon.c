/*
 * XREFs of ImageList_ReplaceIcon @ 0x18009A750
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803ADBAC (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18009A87C (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, __int64, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_180554AE0;
  if ( qword_180554AE0 == -1 )
  {
    GetProcFromComCtl32(&qword_180554AE0, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_180554AE0;
  }
  if ( v3 )
    return v3(himl, 0xFFFFFFFFLL, hicon);
  else
    return -1;
}
