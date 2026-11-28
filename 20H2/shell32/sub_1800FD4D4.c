/*
 * XREFs of sub_1800FD4D4 @ 0x1800FD4D4
 * Callers:
 *     sub_1800FCF64 @ 0x1800FCF64 (sub_1800FCF64.c)
 *     sub_1800FD22C @ 0x1800FD22C (sub_1800FD22C.c)
 *     sub_1800FD5CC @ 0x1800FD5CC (sub_1800FD5CC.c)
 * Callees:
 *     sub_1800FD7C4 @ 0x1800FD7C4 (sub_1800FD7C4.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800FD4D4(__int64 a1, unsigned int a2, int a3, unsigned int a4, void *a5)
{
  const void *v6; // rax
  unsigned int v7; // ebx

  if ( a2 + a3 < a2 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = (const void *)sub_1800FD7C4(a1, a2 + a3, a4);
    v7 = 0;
    if ( v6 )
      memcpy(a5, v6, a4);
    else
      return (unsigned int)-2147467259;
  }
  return v7;
}
