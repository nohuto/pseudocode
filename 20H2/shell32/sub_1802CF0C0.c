/*
 * XREFs of sub_1802CF0C0 @ 0x1802CF0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006740 @ 0x180006740 (sub_180006740.c)
 *     sub_180006788 @ 0x180006788 (sub_180006788.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CF0C0(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  LPVOID v4; // rax
  void *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_180040F50(0xC8uLL);
  if ( v4 )
    v5 = (void *)sub_180006788((__int64)v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v3 = QISearch(v5, &pqit, &stru_1805F3670, a2);
    sub_180006740((volatile signed __int32 *)v5);
  }
  return v3;
}
