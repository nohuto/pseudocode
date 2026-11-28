/*
 * XREFs of sub_1800FE510 @ 0x1800FE510
 * Callers:
 *     sub_1800E4640 @ 0x1800E4640 (sub_1800E4640.c)
 *     sub_1800E7D80 @ 0x1800E7D80 (sub_1800E7D80.c)
 *     sub_180205680 @ 0x180205680 (sub_180205680.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 *     sub_18034B2E8 @ 0x18034B2E8 (sub_18034B2E8.c)
 *     sub_18034BB50 @ 0x18034BB50 (sub_18034BB50.c)
 *     sub_18034DF60 @ 0x18034DF60 (sub_18034DF60.c)
 *     sub_180369E10 @ 0x180369E10 (sub_180369E10.c)
 *     sub_1803AA590 @ 0x1803AA590 (sub_1803AA590.c)
 *     sub_1803AAE30 @ 0x1803AAE30 (sub_1803AAE30.c)
 *     sub_1803AAEF0 @ 0x1803AAEF0 (sub_1803AAEF0.c)
 *     sub_1803AB524 @ 0x1803AB524 (sub_1803AB524.c)
 *     sub_1804956F8 @ 0x1804956F8 (sub_1804956F8.c)
 *     sub_18051D080 @ 0x18051D080 (sub_18051D080.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FE510(
        int *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int (__fastcall *a4)(__int64, _QWORD, __int64),
        __int64 a5,
        char a6)
{
  __int64 v7; // r14
  unsigned int v9; // edi
  __int64 v11; // rbx
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // ebp
  __int64 v16; // rdi
  int v17; // r14d
  __int64 v18; // rsi

  v7 = *a1;
  v9 = a3;
  if ( (a6 & 1) == 0 )
  {
    v11 = (int)a3;
    if ( (int)a3 >= v7 )
      return 0xFFFFFFFFLL;
    while ( a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v11), a5) )
    {
      ++v9;
      if ( ++v11 >= v7 )
        return 0xFFFFFFFFLL;
    }
    return v9;
  }
  v13 = -1;
  v14 = 0;
  v15 = 0;
  LODWORD(v16) = 0;
  v17 = v7 - 1;
  if ( v17 < 0 )
  {
LABEL_13:
    if ( (a6 & 6) != 0 )
    {
      v13 = v16;
      if ( v14 > 0 )
        return (unsigned int)v15;
    }
    return v13;
  }
  while ( 1 )
  {
    v16 = (v17 + v15) / 2;
    v18 = v16;
    v14 = a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v16), a5);
    if ( v14 >= 0 )
      break;
    v17 = v16 - 1;
LABEL_12:
    if ( v15 > v17 )
      goto LABEL_13;
  }
  if ( v14 > 0 )
  {
    v15 = v16 + 1;
    goto LABEL_12;
  }
  if ( (int)v16 > 0 )
  {
    do
    {
      if ( a4(a2, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * v18 - 8), a5) )
        break;
      LODWORD(v16) = v16 - 1;
      --v18;
    }
    while ( v18 > 0 );
  }
  return (unsigned int)v16;
}
