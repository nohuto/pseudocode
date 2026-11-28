/*
 * XREFs of sub_1800F1980 @ 0x1800F1980
 * Callers:
 *     sub_1800F1838 @ 0x1800F1838 (sub_1800F1838.c)
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_18035EF34 @ 0x18035EF34 (sub_18035EF34.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800F1A2C @ 0x1800F1A2C (sub_1800F1A2C.c)
 */

__int64 __fastcall sub_1800F1980(__int64 a1, IUnknown *a2, unsigned __int16 *a3, __int64 a4, IUnknown *punk)
{
  __int64 *v5; // rbx
  int v10; // ebx

  v5 = (__int64 *)(a1 + 256);
  CoTaskMemFree(*(LPVOID *)(a1 + 256));
  v10 = sub_1800A91C4(a3, v5);
  if ( v10 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 248), a2);
    IUnknown_Set((IUnknown **)(a1 + 264), punk);
    sub_1800F1A2C(a1, a4);
  }
  return (unsigned int)v10;
}
