/*
 * XREFs of ImageList_ReplaceIcon @ 0x1800F0474
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803F08FC (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x1800F05B0 (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, __int64, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_1805A6E30;
  if ( qword_1805A6E30 == -1 )
  {
    GetProcFromComCtl32(&qword_1805A6E30, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_1805A6E30;
  }
  if ( v3 )
    return v3(himl, 0xFFFFFFFFLL, hicon);
  else
    return -1;
}
