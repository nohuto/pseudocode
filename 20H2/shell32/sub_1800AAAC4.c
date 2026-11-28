/*
 * XREFs of sub_1800AAAC4 @ 0x1800AAAC4
 * Callers:
 *     sub_1800AAA5C @ 0x1800AAA5C (sub_1800AAA5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AAAC4(void *a1, __int64 a2, void *a3, unsigned __int64 a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  unsigned __int128 v7; // rax
  LPVOID v8; // rax

  v6 = 0;
  v7 = a4 * (unsigned __int128)a5;
  if ( is_mul_ok(a4, a5) )
  {
    if ( a3 )
      v8 = HeapReAlloc(a1, DWORD2(v7), a3, a4 * a5);
    else
      v8 = HeapAlloc(a1, DWORD2(v7), a4 * a5);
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
