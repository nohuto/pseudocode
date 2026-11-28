/*
 * XREFs of sub_1C00615F4 @ 0x1C00615F4
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     sub_1C0001628 @ 0x1C0001628 (sub_1C0001628.c)
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C0004E84 @ 0x1C0004E84 (sub_1C0004E84.c)
 *     sub_1C0004F34 @ 0x1C0004F34 (sub_1C0004F34.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C001B578 @ 0x1C001B578 (sub_1C001B578.c)
 */

__int64 __fastcall sub_1C00615F4(__int64 a1, int a2)
{
  unsigned int v2; // esi
  __int64 v6; // rcx
  int v7; // ebp
  __int16 v8; // ax
  int v9; // r8d
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C000447C(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      6u,
      0x21u,
      (__int64)&unk_1C0029B28,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  if ( (*(_DWORD *)(a1 + 1424) & 0x20000000) != 0 )
    return 0LL;
  sub_1C0001628(a1);
  v7 = sub_1C0004E84(v6, a2, &v10);
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 1100) != a2 )
    {
      v8 = v10;
      v9 = *(unsigned __int8 *)(a1 + 51);
      *(_BYTE *)(a1 + 1284) = 100;
      v10 = ((unsigned __int8)v8 ^ (unsigned __int8)(a2 - 1)) & 3 ^ v8;
      sub_1C000A2E0(a1, (unsigned __int8 *)&v10, v9 + 4, 2u);
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1360) = KeQueryInterruptTimePrecise(&v11);
      return (unsigned int)sub_1C0004F34(a1, a2);
    }
    return v2;
  }
  else
  {
    sub_1C001B578(a1);
    return (unsigned int)v7;
  }
}
