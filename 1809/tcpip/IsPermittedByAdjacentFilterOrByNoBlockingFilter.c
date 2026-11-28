/*
 * XREFs of IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C016A6A8
 * Callers:
 *     FindPermittedPorts @ 0x1C005051C (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C016A30C (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C016A610 (IsIntersectingRange.c)
 *     IsRangeFullyContained @ 0x1C016A820 (IsRangeFullyContained.c)
 */

char __fastcall IsPermittedByAdjacentFilterOrByNoBlockingFilter(
        __int16 *a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5)
{
  __m128i i; // xmm0
  int v9; // edi
  __int64 j; // rsi
  __int64 v11; // rbx
  __int128 *FilterPortRange; // rax
  int v13; // r10d
  __int128 v14; // xmm4
  __int128 v15; // xmm5
  __int128 v16; // xmm4
  __int128 v17; // xmm5
  __m128i v19; // [rsp+20h] [rbp-E0h]
  _OWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v22[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v23[2]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v24[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v25[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v26; // [rsp+100h] [rbp+0h]
  __int128 v27; // [rsp+130h] [rbp+30h]
  _DWORD v28[8]; // [rsp+140h] [rbp+40h] BYREF
  __int16 *v29; // [rsp+190h] [rbp+90h]

  v29 = a1;
  for ( i = *a5; ; i = v26 )
  {
    v9 = 0;
    v19 = a5[1];
    if ( !a4 )
      break;
    for ( j = a3; ; j += 8LL )
    {
      v11 = *(_QWORD *)(*(_QWORD *)j + 24LL);
      FilterPortRange = (__int128 *)GetFilterPortRange(v28, a1, a2, v11);
      v13 = *(_DWORD *)(v11 + 40);
      v14 = FilterPortRange[1];
      v15 = *FilterPortRange;
      v27 = v14;
      if ( v13 == 4097 )
      {
        v20[0] = v15;
        v20[1] = v14;
        v21[0] = i;
        v21[1] = v19;
        if ( IsIntersectingRange(v21, (__int64)v20) )
          return 0;
      }
      if ( v13 == 4098 )
      {
        v22[0] = v15;
        v22[1] = v14;
        v23[0] = i;
        v23[1] = v19;
        if ( IsIntersectingRange(v23, (__int64)v22) )
          break;
      }
      if ( ++v9 >= a4 )
        return 1;
      a1 = v29;
    }
    v24[0] = v17;
    v24[1] = v16;
    v25[0] = i;
    v25[1] = v19;
    if ( (unsigned __int8)IsRangeFullyContained(v25, v24) )
      return 1;
    a1 = v29;
    v26 = *a5;
    v26.m128i_i16[4] = WORD4(v27) + 1;
  }
  return 1;
}
