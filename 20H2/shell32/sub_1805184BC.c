/*
 * XREFs of sub_1805184BC @ 0x1805184BC
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_2 @ 0x180278D24 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_2.c)
 *     sub_180518558 @ 0x180518558 (sub_180518558.c)
 * Callees:
 *     <none>
 */

__int64 (**__fastcall sub_1805184BC(_QWORD *a1))(void)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = a1 + 3;
  *a1 = off_1805B5CB8;
  a1[1] = off_1805CF4A0;
  a1[2] = off_1805B5D18;
  v2 = (void *)a1[6];
  *v1 = off_1805CF568;
  CoTaskMemFree(v2);
  return sub_18051848C(v1);
}
