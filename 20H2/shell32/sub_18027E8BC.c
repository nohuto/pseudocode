/*
 * XREFs of sub_18027E8BC @ 0x18027E8BC
 * Callers:
 *     sub_18028114C @ 0x18028114C (sub_18028114C.c)
 * Callees:
 *     sub_180049EB0 @ 0x180049EB0 (sub_180049EB0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18027E2A8 @ 0x18027E2A8 (sub_18027E2A8.c)
 */

unsigned int *__fastcall sub_18027E8BC(
        int a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        _WORD *Src)
{
  unsigned int *v12; // rax
  unsigned int *v13; // rbx

  v12 = (unsigned int *)sub_1801119B0(0x10uLL);
  v13 = v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    v12[2] = a3;
    v12[3] = a4;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 && !(unsigned int)sub_180049EB0((__int64)v13, a1, a2, a5, a6, a7, Src) )
  {
    sub_18027E2A8(v13);
    return 0LL;
  }
  return v13;
}
