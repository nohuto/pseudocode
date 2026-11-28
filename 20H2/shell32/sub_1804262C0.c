/*
 * XREFs of sub_1804262C0 @ 0x1804262C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180424E40 @ 0x180424E40 (sub_180424E40.c)
 *     sub_180425840 @ 0x180425840 (sub_180425840.c)
 */

__int64 __fastcall sub_1804262C0(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // ebx

  v2 = sub_180040F50(0x20uLL);
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  *(_QWORD *)(a1 + 472) = v2;
  if ( v2 )
  {
    v3 = sub_180424E40((__int64)v2, *(IUnknown **)(a1 + 328), *(_QWORD *)(a1 + 352), *(_DWORD *)(a1 + 36) & 1);
    if ( v3 >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 472));
      if ( (unsigned int)SHCORE_162(sub_180425F90, *(_QWORD *)(a1 + 472), 0LL, 0LL, 0LL, 0LL, 16) )
        return 0;
      v3 = sub_180036360();
      if ( v3 >= 0 )
        return (unsigned int)v3;
    }
    sub_180425840(*(LPVOID *)(a1 + 472));
    return (unsigned int)v3;
  }
  return (unsigned int)-2147024882;
}
