/*
 * XREFs of sub_180232560 @ 0x180232560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180076E90 @ 0x180076E90 (sub_180076E90.c)
 *     sub_180077D54 @ 0x180077D54 (sub_180077D54.c)
 */

__int64 __fastcall sub_180232560(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x570uLL);
  if ( v6 )
    v7 = (void *)sub_180077D54((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180590200, a2, a3);
    sub_180076E90((volatile signed __int32 *)v7);
  }
  return v5;
}
