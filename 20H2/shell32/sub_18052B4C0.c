/*
 * XREFs of sub_18052B4C0 @ 0x18052B4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_18052BC34 @ 0x18052BC34 (sub_18052BC34.c)
 */

__int64 __fastcall sub_18052B4C0(__int64 a1, char *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  if ( sub_18052BC34(a1 - 32) )
  {
    v4 = sub_1800D0680(a2, &pv);
    if ( v4 >= 0 && (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 64), 0x7FFFFFFF, (__int64)pv) == -1 )
    {
      CoTaskMemFree(pv);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v4;
}
