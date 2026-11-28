/*
 * XREFs of sub_180471080 @ 0x180471080
 * Callers:
 *     sub_18031175C @ 0x18031175C (sub_18031175C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180470CCC @ 0x180470CCC (sub_180470CCC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180471080(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 *a7)
{
  __int64 result; // rax
  LPVOID v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+28h] [rbp-30h]

  result = 2147942487LL;
  *a7 = 0LL;
  if ( *(double *)&a6 > 0.0 )
  {
    v8 = sub_1801119B0(0x78uLL);
    if ( v8 )
      v12 = sub_180470CCC((__int64)v8, v9, v10, v11, v13, v14, a6);
    else
      v12 = 0LL;
    if ( v12 )
    {
      result = 0LL;
      *a7 = v12;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
