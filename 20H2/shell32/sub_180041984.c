/*
 * XREFs of sub_180041984 @ 0x180041984
 * Callers:
 *     sub_1800239BC @ 0x1800239BC (sub_1800239BC.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_1800B87D8 @ 0x1800B87D8 (sub_1800B87D8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180041984(__int64 a1, float *a2)
{
  float v2; // xmm1_4
  bool result; // al

  result = 0;
  if ( *a2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) - 1.0) >= *a2 )
  {
    v2 = a2[1];
    if ( v2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) - 1.0) >= v2 )
      return 1;
  }
  return result;
}
