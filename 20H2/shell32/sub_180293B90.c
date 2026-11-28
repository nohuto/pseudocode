/*
 * XREFs of sub_180293B90 @ 0x180293B90
 * Callers:
 *     SHCreateCategoryEnum @ 0x180293C20 (SHCreateCategoryEnum.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180292100 @ 0x180292100 (sub_180292100.c)
 *     sub_180292E10 @ 0x180292E10 (sub_180292E10.c)
 */

__int64 __fastcall sub_180293B90(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xE8uLL);
  if ( v6 )
    v7 = (void *)sub_180292100((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD0B0, a2, a3);
    sub_180292E10((volatile signed __int32 *)v7);
  }
  return v5;
}
