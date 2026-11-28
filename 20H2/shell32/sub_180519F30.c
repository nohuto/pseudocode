/*
 * XREFs of sub_180519F30 @ 0x180519F30
 * Callers:
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_1801E130C @ 0x1801E130C (sub_1801E130C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

char __fastcall sub_180519F30(ITEMIDLIST *Src, __int64 a2, __int64 a3)
{
  char v4; // bl
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = sub_1801E130C(0LL, Src, a3, 0x1000000, (int *)&v8);
  if ( v5 >= 0 )
    return 1;
  if ( v5 != -2147467263 )
  {
    sub_1801E13B8((int)retaddr, 320, (int)"shell\\lib\\cnotifywndproc.cpp", v5);
    return v4;
  }
  LODWORD(v8) = 0x8000;
  if ( (int)sub_180049148(Src, 0, 0LL, 0, &v8) >= 0 && (v8 & 0x8000) == 0 )
    return 1;
  return v4;
}
