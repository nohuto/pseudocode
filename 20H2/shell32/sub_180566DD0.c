/*
 * XREFs of sub_180566DD0 @ 0x180566DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006C86C @ 0x18006C86C (sub_18006C86C.c)
 *     sub_180567C04 @ 0x180567C04 (sub_180567C04.c)
 */

__int64 __fastcall sub_180566DD0(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  int v8; // esi
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v8 = sub_18006C86C(a1 + 16, (__int64)a2, &v10);
  if ( v8 >= 0 && v10 && !a3 )
  {
    if ( (unsigned int)sub_180567C04(a1) > a4 )
      a4 = sub_180567C04(a1);
    *a2 = a4;
  }
  return (unsigned int)v8;
}
