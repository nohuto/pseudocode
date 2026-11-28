/*
 * XREFs of sub_14005E6A8 @ 0x14005E6A8
 * Callers:
 *     sub_14005F90C @ 0x14005F90C (sub_14005F90C.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_140061E3C @ 0x140061E3C (sub_140061E3C.c)
 * Callees:
 *     sub_140061858 @ 0x140061858 (sub_140061858.c)
 */

__int64 __fastcall sub_14005E6A8(__int64 a1, __int64 a2, int a3, unsigned __int64 a4, int a5, _QWORD *a6)
{
  unsigned __int64 v6; // rdi
  int v7; // esi
  unsigned int v9; // ebx
  LPVOID v10; // rax

  v6 = -1LL;
  v7 = a4;
  *a6 = 0LL;
  if ( a4 + 1 >= a4 )
    v6 = a4 + 1;
  v9 = a4 + 1 < a4 ? 0x80070216 : 0;
  if ( a4 + 1 >= a4 )
  {
    *a6 = 0LL;
    if ( is_mul_ok(v6, 2uLL) )
    {
      v10 = CoTaskMemAlloc(2 * v6);
      *a6 = v10;
      if ( v10 )
      {
        v9 = 0;
        sub_140061858((_DWORD)v10, v6, a3, v7);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return v9;
}
