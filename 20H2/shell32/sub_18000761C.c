/*
 * XREFs of sub_18000761C @ 0x18000761C
 * Callers:
 *     sub_180016D60 @ 0x180016D60 (sub_180016D60.c)
 *     sub_1800B87D8 @ 0x1800B87D8 (sub_1800B87D8.c)
 * Callees:
 *     sub_180007724 @ 0x180007724 (sub_180007724.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_18000761C(__int64 a1, float a2, float a3, _BYTE *a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  float v6; // xmm5_4
  float v7; // xmm4_4
  __int64 v8; // rcx
  float v9; // xmm1_4
  _BYTE *v10; // r10
  float v12[4]; // [rsp+20h] [rbp-30h]
  float v13[4]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v14[4]; // [rsp+40h] [rbp-10h] BYREF

  *(float *)v14 = a2;
  v4 = a1;
  *(float *)&v14[1] = a3;
  *a4 = 0;
  v5 = 0LL;
  *(float *)&v14[2] = a2 + 0.99900001;
  *(float *)&v14[3] = a3 + 0.99900001;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v6 = 0.0;
    v7 = 1.0;
    while ( 1 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(v4 + 80) + 8 * v5);
      *(_QWORD *)v12 = *(_QWORD *)(v8 + 16);
      if ( v12[0] >= v6
        && (float)((float)((float)*(int *)(v4 + 40) + *(float *)(v4 + 48)) - v7) >= v12[0]
        && v12[1] >= v6
        && (float)((float)((float)*(int *)(v4 + 44) + *(float *)(v4 + 52)) - v7) >= v12[1] )
      {
        v9 = *(float *)(v8 + 20);
        v13[0] = *(float *)(v8 + 16);
        v13[1] = v9;
        v13[2] = v13[0] + 0.99900001;
        v13[3] = v9 + 0.99900001;
        if ( (unsigned __int8)sub_180007724(v14, v13) )
          break;
      }
      if ( (unsigned __int64)++v5 >= *(_QWORD *)(v4 + 88) )
        return 0LL;
    }
    *v10 = 1;
  }
  return 0LL;
}
