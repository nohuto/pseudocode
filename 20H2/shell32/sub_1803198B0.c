/*
 * XREFs of sub_1803198B0 @ 0x1803198B0
 * Callers:
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18030184C @ 0x18030184C (sub_18030184C.c)
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 *     sub_180310448 @ 0x180310448 (sub_180310448.c)
 *     sub_180311510 @ 0x180311510 (sub_180311510.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803198B0(
        DirectUI::Element *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        void **ppv)
{
  LPVOID v16; // rax
  void *v17; // rdi
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8

  v16 = sub_1801119B0(0x230uLL);
  if ( v16 )
    v17 = (void *)sub_18030184C((__int64)v16, a2, a5, a6, a7, a8, a10);
  else
    v17 = 0LL;
  if ( v17 )
  {
    v18 = sub_180310448((__int64)v17, a3, a4, a1, a9);
    if ( v18 >= 0 )
    {
      v18 = sub_180311510((__int64)v17, v19, v20);
      if ( v18 >= 0 )
        v18 = QISearch(v17, &stru_1805AD550, &stru_18060F4B0, ppv);
    }
    sub_180309BD0((volatile signed __int32 *)v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v18;
}
