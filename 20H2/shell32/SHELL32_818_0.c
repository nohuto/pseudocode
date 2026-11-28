/*
 * XREFs of SHELL32_818_0 @ 0x1801C1D64
 * Callers:
 *     SHELL32_818 @ 0x1801BFE50 (SHELL32_818.c)
 *     SHELL32_819 @ 0x1801BFFC0 (SHELL32_819.c)
 *     sub_1801C2500 @ 0x1801C2500 (sub_1801C2500.c)
 *     sub_1801F1100 @ 0x1801F1100 (sub_1801F1100.c)
 *     sub_1802027A0 @ 0x1802027A0 (sub_1802027A0.c)
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 *     sub_18023EB78 @ 0x18023EB78 (sub_18023EB78.c)
 *     sub_18023EC54 @ 0x18023EC54 (sub_18023EC54.c)
 *     sub_18023EDB4 @ 0x18023EDB4 (sub_18023EDB4.c)
 *     sub_180240020 @ 0x180240020 (sub_180240020.c)
 *     sub_180240F00 @ 0x180240F00 (sub_180240F00.c)
 *     sub_18033CE78 @ 0x18033CE78 (sub_18033CE78.c)
 *     SHELL32_SimpleRatingToFilterCondition_0 @ 0x1803CCF90 (SHELL32_SimpleRatingToFilterCondition_0.c)
 *     sub_180511DA4 @ 0x180511DA4 (sub_180511DA4.c)
 *     sub_180522DC4 @ 0x180522DC4 (sub_180522DC4.c)
 *     sub_180523218 @ 0x180523218 (sub_180523218.c)
 * Callees:
 *     sub_1801BFBC0 @ 0x1801BFBC0 (sub_1801BFBC0.c)
 *     sub_1801C1554 @ 0x1801C1554 (sub_1801C1554.c)
 */

__int64 __fastcall SHELL32_818_0(
        const OLECHAR *a1,
        const OLECHAR *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, const IID *, __int64),
        IID *riid,
        void **ppv)
{
  int v11; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v13; // rax
  void *v14; // rbx

  v11 = -2147024882;
  *ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  v14 = v13;
  if ( v13 )
  {
    *((_DWORD *)v13 + 4) = 1;
    *v13 = off_1805B1E68;
    v13[1] = off_1805B1E20;
    v13[9] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    if ( a1 && a5 )
      v11 = sub_1801C1554((__int64)v14, a1, a2, a3, a4, a5);
    else
      v11 = 0;
    if ( v11 >= 0 )
      v11 = QISearch(v14, &stru_1805AC3E0, riid, ppv);
    sub_1801BFBC0((volatile signed __int32 *)v14);
  }
  return (unsigned int)v11;
}
