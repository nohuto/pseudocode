/*
 * XREFs of sub_180310140 @ 0x180310140
 * Callers:
 *     sub_180302FF0 @ 0x180302FF0 (sub_180302FF0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     unknown_libname_860 @ 0x180300DD4 (unknown_libname_860.c)
 *     sub_180300E64 @ 0x180300E64 (sub_180300E64.c)
 */

__int64 __fastcall sub_180310140(__int64 a1)
{
  void **v1; // rdi
  _QWORD *v3; // rax
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(a1 + 328);
  if ( *(_QWORD *)(a1 + 328) )
  {
    return 0;
  }
  else
  {
    v3 = sub_1801119B0(0x18uLL);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 5) = -1;
      *((_DWORD *)v3 + 4) = 1015222895;
    }
    *v1 = v3;
    if ( v3 )
    {
      v6 = a1;
      v4 = sub_180300E64((__int64)v3, &v6);
      if ( v4 < 0 )
        unknown_libname_860(v1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
