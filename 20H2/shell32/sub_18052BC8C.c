/*
 * XREFs of sub_18052BC8C @ 0x18052BC8C
 * Callers:
 *     sub_18052BF20 @ 0x18052BF20 (sub_18052BF20.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052BBC0 @ 0x18052BBC0 (sub_18052BBC0.c)
 *     sub_18052BED0 @ 0x18052BED0 (sub_18052BED0.c)
 */

__int64 __fastcall sub_18052BC8C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  signed int v7; // edi
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  LPVOID *v10; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( (int)sub_18052BED0(a1, &hMem) >= 0 )
  {
    v6 = (unsigned int)hMem;
    if ( (_DWORD)hMem )
    {
      hMem = 0LL;
      if ( is_mul_ok((int)v6, 8uLL) )
      {
        v5 = sub_1800A6D5C((int)v6, 64, 8LL * (int)v6, &hMem);
        if ( v5 >= 0 )
        {
          v7 = 0;
          if ( (int)v6 > 0 )
          {
            v8 = hMem;
            do
            {
              if ( (int)sub_18052BBC0(a1, v7, (__int64 *)&pidl) >= 0 )
                *v8 = ILCloneFirst(pidl);
              ++v7;
              ++v8;
            }
            while ( v7 < (int)v6 );
          }
          v9 = *(_QWORD *)(a1 + 88);
          if ( v9 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HLOCAL, const IID *, _QWORD, _QWORD *))(**(_QWORD **)(v9 + 104) + 80LL))(
                   *(_QWORD *)(v9 + 104),
                   *(_QWORD *)(v9 + 144),
                   (unsigned int)v6,
                   hMem,
                   &stru_1805F4A18,
                   0LL,
                   a3);
          else
            v5 = -2147418113;
          if ( (int)v6 > 0 )
          {
            v10 = (LPVOID *)hMem;
            do
            {
              if ( *v10 )
                CoTaskMemFree(*v10);
              ++v10;
              --v6;
            }
            while ( v6 );
          }
          LocalFree(hMem);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
