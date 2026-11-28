/*
 * XREFs of sub_180122A05 @ 0x180122A05
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DFE50 @ 0x1801DFE50 (sub_1801DFE50.c)
 */

__int64 __fastcall sub_180122A05(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 72) = sub_1801DFE50(
                           *(_QWORD *)(a2 + 232),
                           450LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp");
  return 0LL;
}
