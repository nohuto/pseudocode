/*
 * XREFs of sub_180424DB8 @ 0x180424DB8
 * Callers:
 *     sub_180425B80 @ 0x180425B80 (sub_180425B80.c)
 * Callees:
 *     sub_180425040 @ 0x180425040 (sub_180425040.c)
 */

__int64 __fastcall sub_180424DB8(void *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // r10
  int v6; // edx
  int v7; // edx
  int v8; // edx

  result = 0LL;
  v5 = a3;
  v6 = a2 - 2;
  if ( !v6 )
    return sub_180425040(a1, a3, a4);
  v7 = v6 - 270;
  if ( !v7 )
    return sub_180425280(a1);
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
      return result;
    v5 = (unsigned __int16)a3 & 0xFFF0;
  }
  return sub_180424F90(a1, v5, a4);
}
