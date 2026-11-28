/*
 * XREFs of sub_1800BAB50 @ 0x1800BAB50
 * Callers:
 *     sub_1800BAA60 @ 0x1800BAA60 (sub_1800BAA60.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1800BAB50(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v5; // rbp
  void *v6; // rcx
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // edx
  void *v10[7]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 < 0 || a2 >= *(__int16 *)(a1 + 24) )
  {
    v8 = -2147023728;
    v9 = 198;
  }
  else
  {
    v5 = a2;
    sub_18004D410(v10, *(char **)(*(_QWORD *)(a1 + 32) + 8LL * a2), 0xFFFFFFFFFFFFFFFFuLL);
    if ( (void **)(a3 + 16) == v10 )
    {
      v6 = v10[0];
    }
    else
    {
      sub_180058D2C((void **)(a3 + 16), v10[0]);
      v6 = 0LL;
    }
    if ( v6 )
      CoTaskMemFree(v6);
    if ( *(_QWORD *)(a3 + 16) )
    {
      result = 0LL;
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v5);
      return result;
    }
    v8 = -2147024882;
    v9 = 194;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", v8);
  return v8;
}
