/*
 * XREFs of sub_1801F1670 @ 0x1801F1670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E9710 @ 0x1801E9710 (sub_1801E9710.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 */

__int64 __fastcall sub_1801F1670(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_1801E9710(a1, &hMem, &v6);
  if ( v4 >= 0 && v6 )
  {
    sub_18020069C(a1 - 24, v6, hMem, a2);
    LocalFree(hMem);
  }
  return (unsigned int)v4;
}
