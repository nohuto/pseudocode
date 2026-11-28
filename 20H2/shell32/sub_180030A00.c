/*
 * XREFs of sub_180030A00 @ 0x180030A00
 * Callers:
 *     sub_180030BE8 @ 0x180030BE8 (sub_180030BE8.c)
 * Callees:
 *     sub_180030AE0 @ 0x180030AE0 (sub_180030AE0.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180078374 @ 0x180078374 (sub_180078374.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_180030A00(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rcx
  int v15; // eax
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp+20h] BYREF

  lpMem = 0LL;
  v5 = sub_180078374(a1, a2, &lpMem, pv);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( a3 )
    {
      v12 = sub_180030AE0(v6, &lpMem, a3);
      v13 = lpMem;
      LODWORD(v7) = v12;
    }
    else
    {
      while ( 1 )
      {
        v8 = *(_DWORD **)(a1 + 64);
        v9 = v8 ? *v8 : 0;
        if ( a3 >= v9 || v7 < 0 )
          break;
        v10 = sub_1800A7B40(v8, a3);
        sub_180030AE0(v11, &lpMem, v10);
        ++a3;
      }
      v13 = lpMem;
      if ( lpMem )
        v15 = *(_DWORD *)lpMem;
      else
        v15 = 0;
      LODWORD(v7) = 0;
      if ( v15 > 0 )
        LODWORD(v7) = -2147467259;
    }
    if ( v13 )
      sub_180069B90(v13);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v7;
}
