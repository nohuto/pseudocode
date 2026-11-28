/*
 * XREFs of sub_1804C2768 @ 0x1804C2768
 * Callers:
 *     sub_1804CB1E0 @ 0x1804CB1E0 (sub_1804CB1E0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802704C8 @ 0x1802704C8 (sub_1802704C8.c)
 *     sub_1804C28A4 @ 0x1804C28A4 (sub_1804C28A4.c)
 *     sub_1804C5474 @ 0x1804C5474 (sub_1804C5474.c)
 *     sub_1804C6674 @ 0x1804C6674 (sub_1804C6674.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C2768(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_1801119B0(0xA8uLL);
  if ( v2 )
  {
    v4 = sub_1804C28A4(v2);
    v6 = v4;
    v7 = 0LL;
    v3 = sub_1804C6674(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        sub_1802704C8(v4);
      *a1 = v4;
      v3 = 0;
    }
    sub_1804C5474(&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
