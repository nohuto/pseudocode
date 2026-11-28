/*
 * XREFs of sub_180559EB4 @ 0x180559EB4
 * Callers:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_18055A074 @ 0x18055A074 (sub_18055A074.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180559EB4(void *a1, __int64 a2, void *a3, __int64 a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  SIZE_T v7; // rax
  LPVOID v8; // rax

  v6 = 0;
  v7 = 8 * a5;
  if ( is_mul_ok(8uLL, a5) )
  {
    if ( a3 )
      v8 = HeapReAlloc(a1, 8u, a3, v7);
    else
      v8 = HeapAlloc(a1, 8u, v7);
    if ( v8 )
      *a6 = v8;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v6;
}
