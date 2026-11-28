/*
 * XREFs of sub_18042ACC0 @ 0x18042ACC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

void __fastcall sub_18042ACC0(__int64 *a1)
{
  char *v1; // rbx

  v1 = (char *)(a1 + 2);
  if ( a1[2] )
  {
    sub_1800DE7B0(a1 + 2);
    *((_DWORD *)v1 + 2) = -1;
  }
}
