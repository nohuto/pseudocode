/*
 * XREFs of sub_1804F66CC @ 0x1804F66CC
 * Callers:
 *     sub_1804F5720 @ 0x1804F5720 (sub_1804F5720.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804F4C60 @ 0x1804F4C60 (sub_1804F4C60.c)
 */

__int64 __fastcall sub_1804F66CC(__int64 a1, void **a2)
{
  HRESULT v3; // edi
  void **v4; // rax
  void **v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (void **)sub_180040F50(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = off_1805CE5F8;
    v4[1] = off_1805CE5D0;
    v4[3] = 0LL;
    v4[4] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = PSCreateMemoryPropertyStore(&stru_1805F4710, v5 + 3);
    if ( v3 >= 0 )
      v3 = QISearch(v5, &stru_1805AF378, &iid, a2);
    sub_1804F4C60(v5);
  }
  return (unsigned int)v3;
}
