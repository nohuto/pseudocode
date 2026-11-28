/*
 * XREFs of sub_18035F3B0 @ 0x18035F3B0
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x18035EB8C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035DBA4 @ 0x18035DBA4 (sub_18035DBA4.c)
 *     sub_18035E810 @ 0x18035E810 (sub_18035E810.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035F3B0(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, void **ppv)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = sub_180040F50(0x40uLL);
  if ( v9 )
  {
    v12 = *a3;
    v10 = (void *)sub_18035DBA4((__int64)v9, a1, a2, &v12);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805ADE00, &iid, ppv);
    sub_18035E810((volatile signed __int32 *)v10);
  }
  return v8;
}
