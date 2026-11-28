/*
 * XREFs of IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C01378B0
 * Callers:
 *     FindPermittedPorts @ 0x1C00470FC (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C0090D6C (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1C01376AC (IsIntersectingRange.c)
 *     IsRangeFullyContained @ 0x1C0137A40 (IsRangeFullyContained.c)
 */

char __fastcall IsPermittedByAdjacentFilterOrByNoBlockingFilter(
        __int16 *a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5)
{
  int v8; // edi
  char result; // al
  __int64 i; // rsi
  __int64 v11; // rbx
  __int128 *FilterPortRange; // rax
  int v13; // r10d
  __int128 v14; // xmm4
  __int128 v15; // xmm5
  __int128 v16; // xmm4
  __int128 v17; // xmm5
  __m128i v18; // xmm2
  __m128i v19; // [rsp+20h] [rbp-E0h]
  __m128i v20; // [rsp+30h] [rbp-D0h]
  _OWORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v23[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v24[2]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v25[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v26[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v27; // [rsp+100h] [rbp+0h]
  __int128 v28; // [rsp+130h] [rbp+30h]
  _DWORD v29[8]; // [rsp+140h] [rbp+40h] BYREF
  __int16 *v30; // [rsp+190h] [rbp+90h]

  v30 = a1;
  v19 = *a5;
  v20 = a5[1];
  while ( 2 )
  {
    v8 = 0;
    result = 1;
    if ( a4 )
    {
      for ( i = a3; ; i += 8LL )
      {
        v11 = *(_QWORD *)(*(_QWORD *)i + 24LL);
        FilterPortRange = (__int128 *)GetFilterPortRange(v29, a1, a2, v11);
        v13 = *(_DWORD *)(v11 + 40);
        v14 = FilterPortRange[1];
        v15 = *FilterPortRange;
        v28 = v14;
        if ( v13 == 4097 )
        {
          v21[0] = v15;
          v21[1] = v14;
          v22[0] = v19;
          v22[1] = v20;
          if ( IsIntersectingRange(v22, (__int64)v21) )
            return 0;
        }
        if ( v13 == 4098 )
        {
          v23[0] = v15;
          v23[1] = v14;
          v24[0] = v19;
          v24[1] = v20;
          if ( IsIntersectingRange(v24, (__int64)v23) )
            break;
        }
        result = 1;
        if ( ++v8 >= a4 )
          return result;
        a1 = v30;
      }
      v25[0] = v17;
      v25[1] = v16;
      v26[0] = v19;
      v26[1] = v20;
      if ( !(unsigned __int8)IsRangeFullyContained(v26, v25) )
      {
        v18 = a5[1];
        a1 = v30;
        v27 = *a5;
        v27.m128i_i16[4] = WORD4(v28) + 1;
        v20 = v18;
        v19 = v27;
        continue;
      }
      return 1;
    }
    break;
  }
  return result;
}
