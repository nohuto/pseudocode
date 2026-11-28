/*
 * XREFs of sub_1804E426C @ 0x1804E426C
 * Callers:
 *     sub_1804E4464 @ 0x1804E4464 (sub_1804E4464.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E426C(int *a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  result = *a1 & 0xFF000000;
  if ( (_DWORD)result == -16777216 )
  {
    result = v2 & 0xFFFFFF;
    v2 = result | ((int)(((double)(a1[2] - 10) * 0.75 / 100.0 + 0.1) * 255.0 + *(double *)"") << 24);
  }
  *a2 = v2;
  return result;
}
