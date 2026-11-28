/*
 * XREFs of sub_1803EBFDC @ 0x1803EBFDC
 * Callers:
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 *     sub_1803ED934 @ 0x1803ED934 (sub_1803ED934.c)
 * Callees:
 *     sub_1803E9564 @ 0x1803E9564 (sub_1803E9564.c)
 *     sub_1803EB0B8 @ 0x1803EB0B8 (sub_1803EB0B8.c)
 */

__int64 __fastcall sub_1803EBFDC(__int64 a1, int a2, __int64 a3)
{
  int v3; // ebx
  int v6; // edx
  __int64 *v7; // rbp

  v3 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v7 = (__int64 *)(a1 + 288);
        v3 = sub_1803EB0B8(
               (_QWORD *)(a1 + 288),
               *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 72),
               *(_DWORD *)(a3 + 8),
               *(_DWORD *)(a3 + 12));
        if ( v3 >= 0 )
        {
          v3 = sub_1803EB0B8(
                 (_QWORD *)(a1 + 336),
                 *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 64),
                 *(_DWORD *)a3,
                 *(_DWORD *)(a3 + 4));
          if ( v3 < 0 )
            sub_1803E9564(v7);
        }
        if ( !v3 )
          *(_DWORD *)(a1 + 384) = 2;
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      v3 = sub_1803EB0B8(
             (_QWORD *)(a1 + 288),
             *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 64),
             *(_DWORD *)a3,
             *(_DWORD *)(a3 + 4));
      if ( !v3 )
        *(_DWORD *)(a1 + 384) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 384) = 0;
  }
  return (unsigned int)v3;
}
