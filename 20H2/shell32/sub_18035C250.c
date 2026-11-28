/*
 * XREFs of sub_18035C250 @ 0x18035C250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035A2F4 @ 0x18035A2F4 (sub_18035A2F4.c)
 *     sub_18035B6B0 @ 0x18035B6B0 (sub_18035B6B0.c)
 *     sub_18035B870 @ 0x18035B870 (sub_18035B870.c)
 */

__int64 __fastcall sub_18035C250(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xD8uLL);
  if ( v6 )
    v7 = (void *)sub_18035A2F4((__int64)v6, 0LL);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18035B6B0(v7, a2, a3);
    sub_18035B870((volatile signed __int32 *)v7);
  }
  return v5;
}
