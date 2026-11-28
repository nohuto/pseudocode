/*
 * XREFs of sub_18007CDB4 @ 0x18007CDB4
 * Callers:
 *     sub_18007CF60 @ 0x18007CF60 (sub_18007CF60.c)
 *     sub_1804ECAD0 @ 0x1804ECAD0 (sub_1804ECAD0.c)
 *     sub_1804ECC90 @ 0x1804ECC90 (sub_1804ECC90.c)
 *     sub_1804ECDA0 @ 0x1804ECDA0 (sub_1804ECDA0.c)
 * Callees:
 *     sub_18007B334 @ 0x18007B334 (sub_18007B334.c)
 *     sub_18007CE54 @ 0x18007CE54 (sub_18007CE54.c)
 *     sub_18007CF00 @ 0x18007CF00 (sub_18007CF00.c)
 */

__int64 __fastcall sub_18007CDB4(__int64 a1, const WCHAR *a2, OLECHAR *a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // rax
  __int64 v9; // rax

  if ( dword_1806D74EC || (unsigned int)SHCORE_190(&unk_180601A20) )
  {
    *a5 = 0LL;
  }
  else
  {
    v8 = sub_18007CF00(a1, a2);
    v9 = sub_18007CE54(v8);
    *a5 = v9;
    if ( v9 )
    {
      sub_18007B334(a3, 2084LL, (__int64)&unk_1806D5800, 4u, a2);
      return 1LL;
    }
  }
  return 0LL;
}
