/*
 * XREFs of sub_180492C3C @ 0x180492C3C
 * Callers:
 *     sub_1804958C4 @ 0x1804958C4 (sub_1804958C4.c)
 * Callees:
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 *     sub_1804936E8 @ 0x1804936E8 (sub_1804936E8.c)
 */

__int64 __fastcall sub_180492C3C(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp-38h]
  size_t v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  _DWORD Src[8]; // [rsp+48h] [rbp-20h] BYREF

  result = sub_1804936E8();
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    Src[0] = a3;
    LODWORD(v9) = 4;
    v10 = a2;
    return sub_1800A3720(v7, 0, (unsigned __int8 *)&v10, 8u, Src, 4, v8, v9);
  }
  return result;
}
