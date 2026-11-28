/*
 * XREFs of sub_18043DD2C @ 0x18043DD2C
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_18043DD2C(__int64 a1, __int64 *a2, int *a3)
{
  int v4; // ebp
  int v6; // esi
  _WORD *v7; // rax
  void *v8; // rbx

  v4 = *a3 + 2560;
  v6 = -2147467259;
  v7 = CoTaskMemAlloc(2LL * v4);
  v8 = v7;
  if ( v7 )
  {
    v6 = sub_180055790(v7, v4, *a2);
    if ( v6 < 0 )
    {
      CoTaskMemFree(v8);
    }
    else
    {
      CoTaskMemFree((LPVOID)*a2);
      *a2 = (__int64)v8;
      *a3 = v4;
    }
  }
  return (unsigned int)v6;
}
