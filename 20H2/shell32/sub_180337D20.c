/*
 * XREFs of sub_180337D20 @ 0x180337D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E7954 @ 0x1801E7954 (sub_1801E7954.c)
 *     sub_18033A604 @ 0x18033A604 (sub_18033A604.c)
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 */

__int64 __fastcall sub_180337D20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  sub_1801E7954(*(IUnknown **)(a1 - 8), 12385, a3, a2);
  v5 = sub_18050EB50(a2, &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_18033A604(v4, pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
