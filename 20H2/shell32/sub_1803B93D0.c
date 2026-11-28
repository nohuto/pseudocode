/*
 * XREFs of sub_1803B93D0 @ 0x1803B93D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FDD60 @ 0x1800FDD60 (sub_1800FDD60.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803B90BC @ 0x1803B90BC (sub_1803B90BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B93D0(__int64 a1, void **a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  v4 = -2147024882;
  v5 = sub_1801119B0(0x30uLL);
  if ( v5 )
    v6 = (void *)sub_1803B90BC((__int64)v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805A2E10, &stru_1805FF330, a2);
    sub_1800FDD60((volatile signed __int32 *)v6);
  }
  return v4;
}
