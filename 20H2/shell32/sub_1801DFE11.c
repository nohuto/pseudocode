/*
 * XREFs of sub_1801DFE11 @ 0x1801DFE11
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DFE50 @ 0x1801DFE50 (sub_1801DFE50.c)
 */

__int64 __fastcall sub_1801DFE11(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = sub_1801DFE50(
                           *(_QWORD *)(a2 + 120),
                           2488LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp");
  return 0LL;
}
