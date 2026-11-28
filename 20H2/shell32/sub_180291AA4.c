/*
 * XREFs of sub_180291AA4 @ 0x180291AA4
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 *     sub_18028F780 @ 0x18028F780 (sub_18028F780.c)
 * Callees:
 *     sub_1802912AC @ 0x1802912AC (sub_1802912AC.c)
 *     sub_180291D90 @ 0x180291D90 (sub_180291D90.c)
 */

__int64 __fastcall sub_180291AA4(void *a1, __int64 a2, const WCHAR *a3, unsigned int a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = a1;
  v6 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = sub_1802912AC(a3, a4, 1, a2, &pv);
      if ( v6 >= 0 )
      {
        v6 = sub_180291D90(v7, a3, a4, pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v6;
}
