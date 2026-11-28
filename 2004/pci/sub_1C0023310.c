/*
 * XREFs of sub_1C0023310 @ 0x1C0023310
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 *     sub_1C0023F98 @ 0x1C0023F98 (sub_1C0023F98.c)
 * Callees:
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C001B1B8 @ 0x1C001B1B8 (sub_1C001B1B8.c)
 */

__int64 __fastcall sub_1C0023310(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned __int64 v4; // r12
  __int64 v5; // rbp
  __int64 i; // r14
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // rdi
  KIRQL v10; // bl
  int v11; // r8d
  int v12; // r9d
  __int64 v14; // [rsp+60h] [rbp+8h]
  char v15; // [rsp+70h] [rbp+18h]

  v14 = a1;
  v3 = 0;
  v4 = a3;
  v5 = 0LL;
  if ( !a3 )
    return v3;
  for ( i = a2 + 16; ; i += 32LL )
  {
    v7 = *(_QWORD *)(i - 8);
    v8 = *(_QWORD *)i;
    if ( *(_BYTE *)(i + 8) )
    {
      if ( v7 )
      {
        if ( (*(_DWORD *)(v7 + 728) & 0x10000) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 728), 0xFFFFFFFFFFFEFFFFuLL);
          sub_1C0005C00((volatile signed __int32 *)v7, 3);
          a1 = v14;
        }
      }
      v3 = -1073741808;
      goto LABEL_15;
    }
    if ( !*(_BYTE *)(i - 14) )
      break;
    sub_1C001B1B8(*(_QWORD *)i, 0, 0);
LABEL_14:
    a1 = v14;
LABEL_15:
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1992));
    if ( ++v5 >= v4 )
      return v3;
  }
  v9 = *(_QWORD *)(v7 + 728);
  _InterlockedOr64((volatile signed __int64 *)(v7 + 728), 0x10000uLL);
  v10 = KfRaiseIrql(2u);
  v15 = sub_1C000BBD0(v7, 3, v11, v12);
  KeLowerIrql(v10);
  if ( (v9 & 0x10000) != 0 )
    sub_1C0005C00((volatile signed __int32 *)v7, 3);
  if ( v15 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 728), 0xFFFFFFFFFFFEFFFFuLL);
    sub_1C001B1B8(v8, 0, 0);
    sub_1C0005C00((volatile signed __int32 *)v7, 3);
    goto LABEL_14;
  }
  return 259LL;
}
