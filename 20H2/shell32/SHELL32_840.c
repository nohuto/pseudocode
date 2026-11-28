/*
 * XREFs of SHELL32_840 @ 0x1802754D0
 * Callers:
 *     sub_180497730 @ 0x180497730 (sub_180497730.c)
 *     sub_1804BF698 @ 0x1804BF698 (sub_1804BF698.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180275540 @ 0x180275540 (sub_180275540.c)
 */

__int64 __fastcall SHELL32_840(__int64 a1, _WORD *a2, unsigned int a3)
{
  int v5; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v5 = sub_180275540(a1, &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_180055790(a2, a3, (__int64)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
