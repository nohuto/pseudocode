/*
 * XREFs of sub_1803CC1D0 @ 0x1803CC1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803C8934 @ 0x1803C8934 (sub_1803C8934.c)
 *     sub_1803CAA90 @ 0x1803CAA90 (sub_1803CAA90.c)
 *     sub_1803CAB60 @ 0x1803CAB60 (sub_1803CAB60.c)
 */

__int64 __fastcall sub_1803CC1D0(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x2F8uLL);
  if ( v6 )
    v7 = (void *)sub_1803C8934((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1803CAA90(v7, a2, a3);
    sub_1803CAB60((volatile signed __int32 *)v7);
  }
  return v5;
}
