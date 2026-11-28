/*
 * XREFs of sub_1C0004308 @ 0x1C0004308
 * Callers:
 *     sub_1C0002FB8 @ 0x1C0002FB8 (sub_1C0002FB8.c)
 *     sub_1C0003FE0 @ 0x1C0003FE0 (sub_1C0003FE0.c)
 *     DeferredRoutine @ 0x1C001B4D0 (DeferredRoutine.c)
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C0004E84 @ 0x1C0004E84 (sub_1C0004E84.c)
 *     sub_1C0004F34 @ 0x1C0004F34 (sub_1C0004F34.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C001B578 @ 0x1C001B578 (sub_1C001B578.c)
 */

__int64 __fastcall sub_1C0004308(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  __int16 v4; // ax
  char v6; // bp
  __int64 result; // rax
  __int64 v8; // r8
  char v9; // [rsp+38h] [rbp-20h]
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    v9 = a2;
    LOBYTE(a2) = 4;
    sub_1C000447C(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      a2,
      6,
      34,
      (__int64)&unk_1C0029B28,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      v9);
    v4 = v10;
  }
  if ( (*(_DWORD *)(a1 + 1424) & 0x20000000) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 1108) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    result = sub_1C0004E84(a1, v3, &v10);
    if ( (int)result < 0 )
      return result;
    v4 = v10;
  }
  if ( *(_DWORD *)(a1 + 1100) != v3 && (!byte_1C0034612 || v3 == 1) )
  {
    if ( !v6 )
    {
      v8 = (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4;
      v10 = ((unsigned __int8)v4 ^ (unsigned __int8)(v3 - 1)) & 3 ^ v4;
      sub_1C000A2E0(a1, &v10, v8, 2LL);
      *(_BYTE *)(a1 + 1284) = 100;
      if ( v3 == 1 )
        *(_QWORD *)(a1 + 1360) = KeQueryInterruptTimePrecise(&v11);
    }
    v2 = sub_1C0004F34(a1, v3);
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741608 )
      sub_1C001B578(a1, v3);
  }
  return v2;
}
