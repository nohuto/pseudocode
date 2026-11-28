/*
 * XREFs of sub_1800F54A8 @ 0x1800F54A8
 * Callers:
 *     sub_1800F5304 @ 0x1800F5304 (sub_1800F5304.c)
 *     sub_180529750 @ 0x180529750 (sub_180529750.c)
 *     sub_180529BA0 @ 0x180529BA0 (sub_180529BA0.c)
 *     sub_180529F40 @ 0x180529F40 (sub_180529F40.c)
 *     sub_18052B4A0 @ 0x18052B4A0 (sub_18052B4A0.c)
 *     sub_18052DA2C @ 0x18052DA2C (sub_18052DA2C.c)
 *     sub_18052F740 @ 0x18052F740 (sub_18052F740.c)
 * Callees:
 *     sub_1800F553C @ 0x1800F553C (sub_1800F553C.c)
 *     sub_1800F55BC @ 0x1800F55BC (sub_1800F55BC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052E8F0 @ 0x18052E8F0 (sub_18052E8F0.c)
 */

__int64 __fastcall sub_1800F54A8(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // edi

  v8 = sub_1801119B0(160LL, &unk_1806D9678);
  if ( v8 )
    v9 = sub_1800F55BC(v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = sub_1800F553C(v9, a2, a3);
    if ( v10 < 0 )
      sub_18052E8F0(v9);
    else
      *a4 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
