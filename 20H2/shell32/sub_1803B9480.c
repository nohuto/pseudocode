/*
 * XREFs of sub_1803B9480 @ 0x1803B9480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FDF40 @ 0x1800FDF40 (sub_1800FDF40.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803B9154 @ 0x1803B9154 (sub_1803B9154.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B9480(__int64 a1, void **a2)
{
  LPVOID v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_1801119B0(0x20uLL);
  if ( v4 )
    v5 = (void *)sub_1803B9154((__int64)v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805A2E68, &stru_1805FF340, a2);
    sub_1800FDF40((volatile signed __int32 *)v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147287032;
  }
  return v6;
}
