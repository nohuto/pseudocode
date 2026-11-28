/*
 * XREFs of sub_1804671EC @ 0x1804671EC
 * Callers:
 *     sub_180467F1F @ 0x180467F1F (sub_180467F1F.c)
 *     sub_1804705AF @ 0x1804705AF (sub_1804705AF.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_1804671EC(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_1800E2310(v1 + 2);
    sub_180111ECC(v1);
  }
}
