/*
 * XREFs of sub_1802CAB50 @ 0x1802CAB50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180284DAC @ 0x180284DAC (sub_180284DAC.c)
 *     sub_1802CAA2C @ 0x1802CAA2C (sub_1802CAA2C.c)
 */

__int64 __fastcall sub_1802CAB50(__int64 a1, int a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v5 = sub_1802CAA2C();
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a3 = sub_180284DAC(a2);
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 69, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v5);
    return v6;
  }
}
