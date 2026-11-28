/*
 * XREFs of sub_18053003C @ 0x18053003C
 * Callers:
 *     sub_180530500 @ 0x180530500 (sub_180530500.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 *     sub_1805303F0 @ 0x1805303F0 (sub_1805303F0.c)
 */

__int64 __fastcall sub_18053003C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  signed int v6; // ebx
  const ITEMIDLIST **v7; // rbp
  __int64 v8; // rdx
  int v10; // [rsp+40h] [rbp-28h] BYREF
  HLOCAL hMem[4]; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( (int)sub_1805303F0(a1, &v10) >= 0 && v10 )
  {
    hMem[0] = 0LL;
    if ( is_mul_ok(v10, 8uLL) )
    {
      v5 = sub_1800A6D5C(v10, 64, 8LL * v10, hMem);
      if ( hMem[0] )
      {
        v6 = 0;
        if ( v10 > 0 )
        {
          v7 = (const ITEMIDLIST **)hMem[0];
          do
            sub_18052FD60(a1, v6++, v7++);
          while ( v6 < v10 );
        }
        v8 = *(_QWORD *)(a1 + 80);
        if ( v8 )
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HLOCAL, const IID *, _QWORD, _QWORD *))(**(_QWORD **)(v8 + 104) + 80LL))(
                 *(_QWORD *)(v8 + 104),
                 *(_QWORD *)(v8 + 144),
                 (unsigned int)v10,
                 hMem[0],
                 &stru_1805F4A18,
                 0LL,
                 a3);
        else
          v5 = -2147418113;
        LocalFree(hMem[0]);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return v5;
}
