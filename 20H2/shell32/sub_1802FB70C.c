/*
 * XREFs of sub_1802FB70C @ 0x1802FB70C
 * Callers:
 *     sub_1802F8880 @ 0x1802F8880 (sub_1802F8880.c)
 * Callees:
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 */

__int64 __fastcall sub_1802FB70C(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // r9d
  __int64 v8; // rdx

  result = sub_1802FA544(a1);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 728) )
    {
      v8 = *(_QWORD *)(a1 + 680) - *a2;
      if ( !v8 )
        v8 = *(_QWORD *)(a1 + 688) - a2[1];
      LOBYTE(v7) = v8 != 0;
    }
    *a3 = v7;
  }
  return result;
}
