/*
 * XREFs of sub_1C0052D40 @ 0x1C0052D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046900 @ 0x1C0046900 (sub_1C0046900.c)
 *     sub_1C0052EB8 @ 0x1C0052EB8 (sub_1C0052EB8.c)
 *     sub_1C0052EF8 @ 0x1C0052EF8 (sub_1C0052EF8.c)
 */

__int64 __fastcall sub_1C0052D40(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int128 v7; // xmm0
  _DEVICE_OBJECT *v8; // rcx
  __int128 v9; // xmm1
  int v10; // esi
  _BYTE v12[8]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+28h] [rbp-50h]
  __int128 v14; // [rsp+38h] [rbp-40h]

  sub_1C000FAC0((__m128 *)v12, 0, 0x48uLL);
  v6 = *(_QWORD *)(a3 + 144);
  if ( !v6 )
    goto LABEL_4;
  if ( !*(_QWORD *)(v6 + 280) )
    goto LABEL_4;
  v7 = *(_OWORD *)(a2 + 8);
  v8 = *(_DEVICE_OBJECT **)(v6 + 264);
  v9 = *(_OWORD *)(a2 + 24);
  v12[0] = *(_BYTE *)a2;
  v12[1] = *(_BYTE *)(a2 + 1);
  v13 = v7;
  v14 = v9;
  v10 = sub_1C0046900(v8, (__int64)v12);
  if ( v10 >= 0 )
  {
LABEL_4:
    LOBYTE(v5) = *(_BYTE *)(a2 + 8);
    v10 = sub_1C0052EB8(a3 + 12, *(unsigned int *)(a2 + 16), v5);
    if ( *(int *)(a3 + 24) > 0 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x80000000000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFF7FFFFFFFFFFuLL);
  }
  if ( *(_BYTE *)(a2 + 8) && !*(_BYTE *)(a3 + 48) && (*(_DWORD *)(a2 + 16) == 2 || *(_DWORD *)(a2 + 16) == 3) )
    sub_1C0052EF8(*(unsigned int *)(a3 + 28), a3 + 32);
  return (unsigned int)v10;
}
