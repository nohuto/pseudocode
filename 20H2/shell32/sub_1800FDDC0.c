/*
 * XREFs of sub_1800FDDC0 @ 0x1800FDDC0
 * Callers:
 *     sub_1800FDC7C @ 0x1800FDC7C (sub_1800FDC7C.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_1800FDDC0(__int64 a1, _OWORD *a2, _QWORD *a3, unsigned int a4)
{
  _QWORD *v5; // r14
  __int64 v6; // rsi
  int v9; // r8d
  _QWORD *v10; // r9
  __int64 v11; // rax

  v5 = (_QWORD *)(a1 + 40);
  v6 = a4;
  *(_OWORD *)(a1 + 12) = *a2;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( is_mul_ok(a4, 4uLL) )
  {
    v9 = sub_1800A6D5C(a1, 64, 4LL * a4, (_QWORD *)(a1 + 40));
    if ( v9 >= 0 && a4 )
    {
      do
      {
        v10 = (_QWORD *)*a3;
        v11 = *(_QWORD *)(a1 + 12) - *(_QWORD *)*a3;
        if ( !v11 )
          v11 = *(_QWORD *)(a1 + 20) - v10[1];
        if ( !v11 && *(_DWORD *)(a1 + 32) < a4 )
          *(_DWORD *)(*v5 + 4LL * (unsigned int)(*(_DWORD *)(a1 + 32))++) = *((_DWORD *)v10 + 4);
        ++a3;
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
