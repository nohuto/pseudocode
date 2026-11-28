/*
 * XREFs of sub_18034E670 @ 0x18034E670
 * Callers:
 *     sub_18034722C @ 0x18034722C (sub_18034722C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803465D4 @ 0x1803465D4 (sub_1803465D4.c)
 *     sub_18034A920 @ 0x18034A920 (sub_18034A920.c)
 */

__int64 __fastcall sub_18034E670(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x260uLL);
  if ( v6 )
    v7 = (void *)sub_1803465D4((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADC90, a2, a3);
    sub_18034A920((__int64)v7);
  }
  return v5;
}
