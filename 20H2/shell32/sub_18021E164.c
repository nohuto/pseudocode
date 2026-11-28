/*
 * XREFs of sub_18021E164 @ 0x18021E164
 * Callers:
 *     sub_180223940 @ 0x180223940 (sub_180223940.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18021D858 @ 0x18021D858 (sub_18021D858.c)
 *     sub_180220A10 @ 0x180220A10 (sub_180220A10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021E164(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x130uLL);
  if ( v5 )
    v6 = (void *)sub_18021D858((__int64)v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805AC5F0, riid, ppv);
    sub_180220A10(v6);
  }
  return v4;
}
