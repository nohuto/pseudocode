/*
 * XREFs of sub_1803B7420 @ 0x1803B7420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803B63F8 @ 0x1803B63F8 (sub_1803B63F8.c)
 *     sub_1803B6B10 @ 0x1803B6B10 (sub_1803B6B10.c)
 */

__int64 __fastcall sub_1803B7420(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x160uLL);
  if ( v6 )
    v7 = (void *)sub_1803B63F8((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AE2E0, a2, a3);
    sub_1803B6B10((volatile signed __int32 *)v7);
  }
  return v5;
}
