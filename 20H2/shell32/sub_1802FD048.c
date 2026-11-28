/*
 * XREFs of sub_1802FD048 @ 0x1802FD048
 * Callers:
 *     sub_1802FD0E0 @ 0x1802FD0E0 (sub_1802FD0E0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800773E0 @ 0x1800773E0 (sub_1800773E0.c)
 *     sub_180077670 @ 0x180077670 (sub_180077670.c)
 */

__int64 __fastcall sub_1802FD048(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0xD8uLL);
  if ( v7 )
    v8 = (void *)sub_180077670((__int64)v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_180590910, a2, a3);
    sub_1800773E0((volatile signed __int32 *)v8);
  }
  return v6;
}
