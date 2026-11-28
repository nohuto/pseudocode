/*
 * XREFs of sub_180300D80 @ 0x180300D80
 * Callers:
 *     sub_1803047F0 @ 0x1803047F0 (sub_1803047F0.c)
 *     sub_180453DE4 @ 0x180453DE4 (sub_180453DE4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180300D4C @ 0x180300D4C (sub_180300D4C.c)
 */

void __fastcall sub_180300D80(__int64 (__fastcall *****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ****v1)(_QWORD, __int64); // rbx

  v1 = *a1;
  if ( *a1 )
  {
    sub_180300D4C(v1 + 1);
    sub_180300D4C(v1 + 2);
    sub_180300D4C(v1 + 3);
    sub_180111ECC(v1);
    *a1 = 0LL;
  }
}
