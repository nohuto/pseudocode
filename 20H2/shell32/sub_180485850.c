/*
 * XREFs of sub_180485850 @ 0x180485850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180485A74 @ 0x180485A74 (sub_180485A74.c)
 */

__int64 __fastcall sub_180485850(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4, _QWORD *a5, int a6, _DWORD *a7)
{
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v11; // r8

  v8 = a3;
  LOBYTE(a4) = *(_BYTE *)(a1 + 68);
  if ( (unsigned __int8)sub_180485A74(a1 - 72, a5, *(_QWORD *)(a1 + 80), a4) )
    return 2147500037LL;
  v11 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 60) = *a5;
  result = sub_180055790(a2, v8, v11);
  if ( a7 )
    *a7 |= 2u;
  return result;
}
